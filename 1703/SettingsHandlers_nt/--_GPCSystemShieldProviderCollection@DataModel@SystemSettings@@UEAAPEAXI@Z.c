/*
 * XREFs of ??_GPCSystemShieldProviderCollection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C3090
 * Callers:
 *     <none>
 * Callees:
 *     ??1PCSystemShieldProviderCollection@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C2DB0 (--1PCSystemShieldProviderCollection@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::PCSystemShieldProviderCollection *__fastcall SystemSettings::DataModel::PCSystemShieldProviderCollection::`scalar deleting destructor'(
        SystemSettings::DataModel::PCSystemShieldProviderCollection *this,
        char a2)
{
  SystemSettings::DataModel::PCSystemShieldProviderCollection::~PCSystemShieldProviderCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
