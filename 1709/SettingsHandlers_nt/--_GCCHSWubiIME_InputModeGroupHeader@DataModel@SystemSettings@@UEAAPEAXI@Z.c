/*
 * XREFs of ??_GCCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EEE64 (--1CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader *__fastcall SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader::~CCHSWubiIME_InputModeGroupHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
