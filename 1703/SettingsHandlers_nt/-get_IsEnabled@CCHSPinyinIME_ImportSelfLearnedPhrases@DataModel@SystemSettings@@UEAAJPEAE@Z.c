/*
 * XREFs of ?get_IsEnabled@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180017CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::get_IsEnabled(
        SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 34) + 153LL);
  return result;
}
