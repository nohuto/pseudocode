/*
 * XREFs of ?GetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAA_NXZ @ 0x1800C1720
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z @ 0x1800BEEBC (-GetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z.c)
 */

char __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::GetValue(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this)
{
  PWSTR v1; // rax
  int Value; // eax
  char v3; // cl
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 92);
  Value = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
            HKEY_CURRENT_USER,
            v1 + 1,
            (const WCHAR *)L"UseRelaxedRecognition",
            &v5);
  v3 = 0;
  if ( Value >= 0 )
    return v5 != 0;
  return v3;
}
