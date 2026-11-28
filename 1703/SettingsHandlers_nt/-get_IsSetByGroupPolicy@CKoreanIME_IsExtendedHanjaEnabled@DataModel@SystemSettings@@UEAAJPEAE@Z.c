/*
 * XREFs of ?get_IsSetByGroupPolicy@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180017FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = **((_BYTE **)this + 29);
  return result;
}
