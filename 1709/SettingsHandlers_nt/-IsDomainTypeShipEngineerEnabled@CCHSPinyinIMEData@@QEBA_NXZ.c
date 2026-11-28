/*
 * XREFs of ?IsDomainTypeShipEngineerEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801107D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeShipEngineerEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 96) >> 7;
}
