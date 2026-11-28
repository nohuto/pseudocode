/*
 * XREFs of ?IsDomainTypeMechanicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeMechanicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 26) & 1;
}
