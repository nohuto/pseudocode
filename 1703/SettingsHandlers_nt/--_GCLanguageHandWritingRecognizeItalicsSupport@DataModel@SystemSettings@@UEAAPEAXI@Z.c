/*
 * XREFs of ??_GCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F7030
 * Callers:
 *     ??_ECLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x180041720 (--_ECLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F6564 (--1CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *__fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::~CLanguageHandWritingRecognizeItalicsSupport(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
