/*
 * XREFs of ??_GCCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180150FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ @ 0x180149B7C (--1CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontSize *__fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontSize::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontSize *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontSize::~CCHSWubiIME_CandidateWindowFontSize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
