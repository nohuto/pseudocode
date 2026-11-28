/*
 * XREFs of ?SetFuzzyPinyinShEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180104A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetFuzzyPinyinShEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 4u, a2);
}
