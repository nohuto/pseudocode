/*
 * XREFs of ??_ECConnectionAddVPNSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180066160
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionVPNDialog@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A12B8 (--1CConnectionVPNDialog@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionAddVPNSetting *__fastcall SystemSettings::DataModel::CConnectionAddVPNSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CConnectionAddVPNSetting *this,
        char a2)
{
  SystemSettings::DataModel::CConnectionVPNDialog::~CConnectionVPNDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
