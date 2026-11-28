/*
 * XREFs of ?IsDomainTypeAutomationEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeAutomationEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 96) & 0x20) != 0;
}
