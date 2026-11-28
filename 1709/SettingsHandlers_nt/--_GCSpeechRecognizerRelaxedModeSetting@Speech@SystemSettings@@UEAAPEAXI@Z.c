/*
 * XREFs of ??_GCSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800C0700
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1800C049C (--1CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *__fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::`scalar deleting destructor'(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this,
        char a2)
{
  SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::~CSpeechRecognizerRelaxedModeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
