/*
 * XREFs of ?IsDomainTypeConstructionAndGardeningEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeConstructionAndGardeningEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 23) & 1;
}
