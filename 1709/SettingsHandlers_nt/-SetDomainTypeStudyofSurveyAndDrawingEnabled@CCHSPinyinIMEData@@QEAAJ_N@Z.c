/*
 * XREFs of ?SetDomainTypeStudyofSurveyAndDrawingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeStudyofSurveyAndDrawingEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x40uLL, a2);
}
