/*
 * XREFs of ??_GCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D4D30
 * Callers:
 *     ??_ECLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x18003DB90 (--_ECLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D412C (--1CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *__fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::~CLanguageHandWritingNoOptionsAvailable(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
