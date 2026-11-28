/*
 * XREFs of ??_GCCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801341B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@UEAA@XZ @ 0x180130758 (--1CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton::~CCHSWubiIME_EUDPClearButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
