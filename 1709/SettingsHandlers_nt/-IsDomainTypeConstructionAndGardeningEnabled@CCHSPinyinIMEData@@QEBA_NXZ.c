/*
 * XREFs of ?IsDomainTypeConstructionAndGardeningEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801105C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeConstructionAndGardeningEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x800000LL) != 0;
}
