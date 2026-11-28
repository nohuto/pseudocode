/*
 * XREFs of ??_GCRestorePCSettings@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180187B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellExecuteSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BAD88 (--1CShellExecuteSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRestorePCSettings *__fastcall SystemSettings::DataModel::CRestorePCSettings::`scalar deleting destructor'(
        SystemSettings::DataModel::CRestorePCSettings *this,
        char a2)
{
  SystemSettings::DataModel::CShellExecuteSetting::~CShellExecuteSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
