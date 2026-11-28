/*
 * XREFs of ??_ECCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134240
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180130938 (--1CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting::~CCHSWubiIME_EUDPEditSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
