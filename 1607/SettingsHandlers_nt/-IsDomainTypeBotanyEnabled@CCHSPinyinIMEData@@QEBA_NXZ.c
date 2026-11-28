/*
 * XREFs of ?IsDomainTypeBotanyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeBotanyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 47) & 1LL;
}
