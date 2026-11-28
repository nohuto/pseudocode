/*
 * XREFs of ??_GCCHSWubiIME_RestoreDefault@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_RestoreDefault@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EEF00 (--1CCHSWubiIME_RestoreDefault@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_RestoreDefault *__fastcall SystemSettings::DataModel::CCHSWubiIME_RestoreDefault::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_RestoreDefault *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_RestoreDefault::~CCHSWubiIME_RestoreDefault(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
