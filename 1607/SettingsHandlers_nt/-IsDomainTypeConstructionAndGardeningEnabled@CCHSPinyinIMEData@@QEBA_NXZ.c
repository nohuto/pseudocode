/*
 * XREFs of ?IsDomainTypeConstructionAndGardeningEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeConstructionAndGardeningEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 23) & 1;
}
