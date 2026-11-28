/*
 * XREFs of ?IsDomainTypeOceanographyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeOceanographyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 18) & 1;
}
