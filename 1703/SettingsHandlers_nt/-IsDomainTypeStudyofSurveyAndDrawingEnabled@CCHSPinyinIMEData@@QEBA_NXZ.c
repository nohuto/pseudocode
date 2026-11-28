/*
 * XREFs of ?IsDomainTypeStudyofSurveyAndDrawingEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeStudyofSurveyAndDrawingEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 88) >> 6) & 1;
}
