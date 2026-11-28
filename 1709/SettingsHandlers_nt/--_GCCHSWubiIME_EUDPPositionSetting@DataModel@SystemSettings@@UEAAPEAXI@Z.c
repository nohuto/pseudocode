/*
 * XREFs of ??_GCCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1B30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EEAE8 (--1CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting::~CCHSWubiIME_EUDPPositionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
