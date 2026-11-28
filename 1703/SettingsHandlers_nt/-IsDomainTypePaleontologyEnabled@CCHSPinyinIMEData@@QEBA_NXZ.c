/*
 * XREFs of ?IsDomainTypePaleontologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801548A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypePaleontologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 17) & 1;
}
