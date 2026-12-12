#include "Material.h"

Material::Material()
{
	Initialize();
}

void Material::Initialize()
{
	material = {};
	material.Diffuse = GetColor(1.0f, 1.0f, 1.0f, 1.0f);
	material.Ambient = GetColor(0.5f, 0.5f, 0.5f, 1.0f);
	material.Specular = GetColor(1.0f, 1.0f, 1.0f, 1.0f);
	material.Emissive = GetColor(0.0f, 0.0f, 0.0f, 1.0f);
	material.Power = 20.0f;
}

void Material::Apply() const
{
	SetMaterialParam(material);
}

void Material::SetDiffuse(float r,float g,float b) 
{
	material.Diffuse = GetColor(r, g, b, 1.0f);
}

void Material::SetAmbient(float r, float g, float b)
{
	material.Ambient = GetColor(r, g, b, 1.0f);
}

void Material::SetSpecular(float r, float g, float b)
{
	material.Specular = GetColor(r, g, b, 1.0f);
}

void Material::SetEmeissive(float r, float g, float b)
{
	material.Emissive = GetColor(r, g, b, 1.0f);
}

void Material::SetPower(float power)
{
	material.Power = power;
}
