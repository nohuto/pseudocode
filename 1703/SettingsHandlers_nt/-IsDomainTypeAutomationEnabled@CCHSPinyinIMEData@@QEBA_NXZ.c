/*
 * XREFs of ?IsDomainTypeAutomationEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeAutomationEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 88) >> 5) & 1;
}
