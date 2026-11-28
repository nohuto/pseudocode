/*
 * XREFs of ??_ECKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F2520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F0010 (--1CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType *__fastcall SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::`vector deleting destructor'(
        SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType *this,
        char a2)
{
  SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::~CKoreanIME_HardwareKeyboardType(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
