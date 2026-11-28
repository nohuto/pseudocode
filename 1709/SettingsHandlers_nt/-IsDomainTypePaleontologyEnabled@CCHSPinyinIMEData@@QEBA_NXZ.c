/*
 * XREFs of ?IsDomainTypePaleontologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypePaleontologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x20000LL) != 0;
}
