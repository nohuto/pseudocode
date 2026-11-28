/*
 * XREFs of ?get_IsEnabled@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180017CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::get_IsEnabled(
        SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 37) + 153LL);
  return result;
}
