/*
 * XREFs of ??_EDisplayDPIOverride@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BE230
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayDPIOverride@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BD2F8 (--1DisplayDPIOverride@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayDPIOverride *__fastcall SystemSettings::DataModel::DisplayDPIOverride::`vector deleting destructor'(
        SystemSettings::DataModel::DisplayDPIOverride *this,
        char a2)
{
  SystemSettings::DataModel::DisplayDPIOverride::~DisplayDPIOverride(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
