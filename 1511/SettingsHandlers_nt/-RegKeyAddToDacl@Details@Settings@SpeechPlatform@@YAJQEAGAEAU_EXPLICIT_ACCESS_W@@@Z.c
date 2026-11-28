/*
 * XREFs of ?RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJQEAGAEAU_EXPLICIT_ACCESS_W@@@Z @ 0x1800EC2D0
 * Callers:
 *     ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x1800EB534 (--$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@.c)
 *     ??$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x1800ECE54 (--$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@Y.c)
 *     ??$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z @ 0x1800ECFA8 (--$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z.c)
 *     ??$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x1800ED0FC (--$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform.c)
 *     ??$Set@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x1800ED25C (--$Set@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SpeechPlatform::Settings::Details::RegKeyAddToDacl(
        LPWSTR pObjectName,
        PEXPLICIT_ACCESS_W pListOfExplicitEntries,
        struct _EXPLICIT_ACCESS_W *a3)
{
  signed int NamedSecurityInfoW; // ebx
  HLOCAL hMem; // [rsp+40h] [rbp-18h] BYREF
  PACL OldAcl; // [rsp+70h] [rbp+18h] BYREF
  PACL NewAcl; // [rsp+78h] [rbp+20h] BYREF

  hMem = 0LL;
  OldAcl = 0LL;
  NamedSecurityInfoW = GetNamedSecurityInfoW(pObjectName, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &OldAcl, 0LL, &hMem);
  if ( !NamedSecurityInfoW )
  {
    NamedSecurityInfoW = SetEntriesInAclW(1u, pListOfExplicitEntries, OldAcl, &NewAcl);
    if ( !NamedSecurityInfoW )
    {
      NamedSecurityInfoW = SetNamedSecurityInfoW(pObjectName, SE_REGISTRY_KEY, 4u, 0LL, 0LL, NewAcl, 0LL);
      LocalFree(NewAcl);
    }
    LocalFree(hMem);
  }
  if ( NamedSecurityInfoW > 0 )
    return (unsigned __int16)NamedSecurityInfoW | 0x80070000;
  return (unsigned int)NamedSecurityInfoW;
}
