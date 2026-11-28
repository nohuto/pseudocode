/*
 * XREFs of ??$Set@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x1800ED25C
 * Callers:
 *     ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800EE910 (-GetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800EF40C (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJQEAGAEAU_EXPLICIT_ACCESS_W@@@Z @ 0x1800EC2D0 (-RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJQEAGAEAU_EXPLICIT_ACCESS_W@@@Z.c)
 *     ?SetValue@?$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGAEBQEAUHSTRING__@@@Z @ 0x1800EF4D8 (-SetValue@-$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG.c)
 */

__int64 SpeechPlatform::Settings::Set<SpeechPlatform::Settings::TextToSpeech::Voice>()
{
  PWSTR v0; // rax
  LSTATUS v1; // eax
  signed int v2; // ebx
  signed int LastError; // eax
  struct _EXPLICIT_ACCESS_W *v4; // r8
  DWORD cbSid; // [rsp+50h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-41h] BYREF
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+60h] [rbp-39h] BYREF
  _BYTE pSid[80]; // [rsp+90h] [rbp-9h] BYREF

  v0 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech", 92);
  v1 = RegCreateKeyExW(HKEY_CURRENT_USER, v0 + 1, 0, 0LL, 0, 0x102u, 0LL, &hKey, 0LL);
  v2 = v1;
  if ( v1 > 0 )
    v2 = (unsigned __int16)v1 | 0x80070000;
  if ( v2 >= 0 )
  {
    cbSid = 68;
    if ( CreateWellKnownSid(WinBuiltinAnyPackageSid, 0LL, pSid, &cbSid) )
      goto LABEL_8;
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    if ( v2 >= 0 )
    {
LABEL_8:
      memset_0(&pListOfExplicitEntries, 0, sizeof(pListOfExplicitEntries));
      pListOfExplicitEntries.Trustee.TrusteeForm = TRUSTEE_IS_SID;
      pListOfExplicitEntries.grfAccessPermissions = 0x80000000;
      pListOfExplicitEntries.grfAccessMode = SET_ACCESS;
      pListOfExplicitEntries.grfInheritance = 2;
      pListOfExplicitEntries.Trustee.ptstrName = (LPWCH)pSid;
      pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
      v2 = SpeechPlatform::Settings::Details::RegKeyAddToDacl(
             (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech",
             &pListOfExplicitEntries,
             v4);
      if ( v2 >= 0 )
        v2 = SpeechPlatform::Settings::Details::RegistryStorage<HSTRING__ *>::SetValue(hKey, L"Voice");
    }
  }
  RegCloseKey(hKey);
  return (unsigned int)v2;
}
