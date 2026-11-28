/*
 * XREFs of ??_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180103298
 * Callers:
 *     ??_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x180040A90 (--_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAA@XZ @ 0x1801016C8 (--1CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *__fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::~CLanguageHandWritingCHStoCHTConversion(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
