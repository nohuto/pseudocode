/*
 * XREFs of ?IsDomainTypeAnatomyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeAnatomyEnabled(CCHSPinyinIMEData *this)
{
  return HIBYTE(*((_DWORD *)this + 22)) & 1;
}
