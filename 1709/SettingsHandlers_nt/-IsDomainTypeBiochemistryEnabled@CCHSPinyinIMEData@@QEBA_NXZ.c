/*
 * XREFs of ?IsDomainTypeBiochemistryEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeBiochemistryEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 96) & 8) != 0;
}
