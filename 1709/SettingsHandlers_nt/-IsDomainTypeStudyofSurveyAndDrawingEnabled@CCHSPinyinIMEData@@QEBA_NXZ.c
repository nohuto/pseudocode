/*
 * XREFs of ?IsDomainTypeStudyofSurveyAndDrawingEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801107E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeStudyofSurveyAndDrawingEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 96) & 0x40) != 0;
}
