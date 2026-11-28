/*
 * XREFs of ?IsDomainTypeComputerScienceEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeComputerScienceEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 72) >> 2) & 1;
}
