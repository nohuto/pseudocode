/*
 * XREFs of ?IsDomainTypeBiochemistryEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeBiochemistryEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 88) >> 3) & 1;
}
