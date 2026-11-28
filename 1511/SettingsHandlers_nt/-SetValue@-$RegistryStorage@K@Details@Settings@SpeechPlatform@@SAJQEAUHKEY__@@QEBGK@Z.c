/*
 * XREFs of ?SetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z @ 0x1800EC778
 * Callers:
 *     ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x1800EB534 (--$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@.c)
 *     ??$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z @ 0x1800ECFA8 (--$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z.c)
 *     ??$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x1800ED0FC (--$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::SetValue(
        HKEY a1,
        const WCHAR *a2,
        int a3)
{
  LSTATUS result; // eax
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  result = RegSetValueExW(a1, a2, 0, 4u, (const BYTE *)&v4, 4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
