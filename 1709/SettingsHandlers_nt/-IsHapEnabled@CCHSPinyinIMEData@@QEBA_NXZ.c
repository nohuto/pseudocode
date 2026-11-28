/*
 * XREFs of ?IsHapEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180012C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsHapEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 150);
}
