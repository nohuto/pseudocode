/*
 * XREFs of ??$CreateRegistryKeySetAclAndSetValue@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBG1AEB_N@Z @ 0x1800BE348
 * Callers:
 *     ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x1800BE4A0 (--$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@.c)
 * Callees:
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x1800BE740 (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     ?CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z @ 0x1800BE988 (-CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z.c)
 *     ?SetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z @ 0x1800BF4E4 (-SetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z.c)
 */

__int64 __fastcall SpeechPlatform::Settings::CreateRegistryKeySetAclAndSetValue<SpeechPlatform::Settings::Personalization::AcceptedPrivacyPolicy>(
        SpeechPlatform::Settings *a1,
        HKEY a2,
        WCHAR *a3,
        HKEY *a4)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v7; // rdx
  int v8; // edi
  HKEY hKey[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  hKey[0] = 0LL;
  v8 = SpeechPlatform::Settings::CreateOrOpenKey(a1, a2, (const unsigned __int16 *)hKey, a4);
  if ( v8 >= 0 )
  {
    if ( a3 )
      v8 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(a3, v7);
    if ( v8 >= 0 )
    {
      LOBYTE(v5) = *(_BYTE *)a4 != 0;
      v8 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::SetValue(
             hKey[0],
             L"AcceptedPrivacyPolicy",
             v5);
    }
  }
  RegCloseKey(hKey[0]);
  return (unsigned int)v8;
}
