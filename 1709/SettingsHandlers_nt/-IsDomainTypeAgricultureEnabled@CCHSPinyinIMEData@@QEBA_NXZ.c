/*
 * XREFs of ?IsDomainTypeAgricultureEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801104F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeAgricultureEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x20000000) != 0LL;
}
