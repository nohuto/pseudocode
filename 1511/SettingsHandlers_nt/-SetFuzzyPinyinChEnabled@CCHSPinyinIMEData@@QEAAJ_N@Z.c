/*
 * XREFs of ?SetFuzzyPinyinChEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18010E590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetFuzzyPinyinChEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 2u, a2);
}
