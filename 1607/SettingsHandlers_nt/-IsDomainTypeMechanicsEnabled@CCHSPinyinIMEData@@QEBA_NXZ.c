/*
 * XREFs of ?IsDomainTypeMechanicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeMechanicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 26) & 1;
}
