/*
 * XREFs of ??_ECKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014F218 (--1CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *__fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::~CKoreanIME_IsExtendedHanjaEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
