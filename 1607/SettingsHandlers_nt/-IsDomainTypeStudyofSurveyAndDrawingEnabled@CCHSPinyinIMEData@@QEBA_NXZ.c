/*
 * XREFs of ?IsDomainTypeStudyofSurveyAndDrawingEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180168140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeStudyofSurveyAndDrawingEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 72) >> 6) & 1;
}
