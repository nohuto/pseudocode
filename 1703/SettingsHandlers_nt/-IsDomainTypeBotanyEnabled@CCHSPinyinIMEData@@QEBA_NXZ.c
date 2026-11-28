/*
 * XREFs of ?IsDomainTypeBotanyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801546C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeBotanyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 47) & 1LL;
}
