/*
 * XREFs of ?IsDomainTypeCoalTechnologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeCoalTechnologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 28) & 1;
}
