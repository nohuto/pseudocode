/*
 * XREFs of ??$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x1800ED0FC
 * Callers:
 *     ?SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x1800EF550 (-SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJQEAGAEAU_EXPLICIT_ACCESS_W@@@Z @ 0x1800EC2D0 (-RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJQEAGAEAU_EXPLICIT_ACCESS_W@@@Z.c)
 *     ?SetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z @ 0x1800EC778 (-SetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z.c)
 */

__int64 __fastcall SpeechPlatform::Settings::Set<SpeechPlatform::Settings::SpeechRecognizer::UseRelaxedRecognition>(
        _BYTE *a1)
{
  PWSTR v2; // rax
  int v3; // edi
  LSTATUS v4; // eax
  int v5; // ebx
  signed int LastError; // eax
  struct _EXPLICIT_ACCESS_W *v7; // r8
  DWORD cbSid; // [rsp+58h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-41h] BYREF
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+68h] [rbp-39h] BYREF
  _BYTE pSid[80]; // [rsp+98h] [rbp-9h] BYREF

  v2 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 92);
  v3 = 0;
  v4 = RegCreateKeyExW(HKEY_CURRENT_USER, v2 + 1, 0, 0LL, 0, 0x102u, 0LL, &hKey, 0LL);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    cbSid = 68;
    if ( CreateWellKnownSid(WinBuiltinAnyPackageSid, 0LL, pSid, &cbSid) )
      goto LABEL_8;
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    if ( v5 >= 0 )
    {
LABEL_8:
      memset_0(&pListOfExplicitEntries, 0, sizeof(pListOfExplicitEntries));
      pListOfExplicitEntries.grfAccessPermissions = 0x80000000;
      pListOfExplicitEntries.grfAccessMode = SET_ACCESS;
      pListOfExplicitEntries.grfInheritance = 2;
      pListOfExplicitEntries.Trustee.TrusteeForm = TRUSTEE_IS_SID;
      pListOfExplicitEntries.Trustee.ptstrName = (LPWCH)pSid;
      pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
      v5 = SpeechPlatform::Settings::Details::RegKeyAddToDacl(
             (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer",
             &pListOfExplicitEntries,
             v7);
      if ( v5 >= 0 )
      {
        LOBYTE(v3) = *a1 != 0;
        v5 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::SetValue(
               hKey,
               (const WCHAR *)L"UseRelaxedRecognition",
               v3);
      }
    }
  }
  RegCloseKey(hKey);
  return (unsigned int)v5;
}
