/*
 * XREFs of ??_GCCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@UEAA@XZ @ 0x18013659C (--1CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::~CCHTBopomofoIME_OutputLanguage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
