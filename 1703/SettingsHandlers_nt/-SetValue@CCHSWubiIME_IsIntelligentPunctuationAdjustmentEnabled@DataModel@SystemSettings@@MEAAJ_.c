/*
 * XREFs of ?SetValue@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C840
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::SetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled *this,
        unsigned __int8 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *((_QWORD *)this + 29);
  result = 0LL;
  if ( a2 != *(_BYTE *)(v2 + 77) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               (const WCHAR *)L"Enable Wubi Intelligent Punctuation Adjustment",
               a2);
    if ( (int)result >= 0 )
      *(_BYTE *)(v2 + 77) = a2;
  }
  return result;
}
