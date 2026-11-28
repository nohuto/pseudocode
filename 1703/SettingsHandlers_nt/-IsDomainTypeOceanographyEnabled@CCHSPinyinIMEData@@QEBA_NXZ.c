/*
 * XREFs of ?IsDomainTypeOceanographyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeOceanographyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 18) & 1;
}
