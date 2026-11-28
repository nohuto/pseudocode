/*
 * XREFs of ?IsDomainTypeAnatomyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeAnatomyEnabled(CCHSPinyinIMEData *this)
{
  return HIBYTE(*((_DWORD *)this + 24)) & 1;
}
