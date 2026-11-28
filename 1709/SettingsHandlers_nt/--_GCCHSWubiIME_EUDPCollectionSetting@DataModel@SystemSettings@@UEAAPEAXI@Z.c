/*
 * XREFs of ??_GCCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EE7D0 (--1CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::~CCHSWubiIME_EUDPCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
