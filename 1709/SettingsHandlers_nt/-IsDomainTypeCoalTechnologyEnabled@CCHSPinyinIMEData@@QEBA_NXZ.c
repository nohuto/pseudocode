/*
 * XREFs of ?IsDomainTypeCoalTechnologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801105A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeCoalTechnologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x10000000) != 0LL;
}
