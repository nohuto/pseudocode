/*
 * XREFs of ?LogErrorIfStartOrCortanaArentInstalled@XamlLauncher@@CAJXZ @ 0x18016564C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1ae2f5ecedc733f1f0df1bb4644bb634_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180165AE0 (-Run@-$CTaskWrapper@V_lambda_1ae2f5ecedc733f1f0df1bb4644bb634_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1800FC990 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetPackageFullNameFromAppIdForUser@StateRepository@Shared@DevPlat@@YAJPEAUHSTRING__@@0PEAPEAU4@@Z @ 0x1801657F4 (-GetPackageFullNameFromAppIdForUser@StateRepository@Shared@DevPlat@@YAJPEAUHSTRING__@@0PEAPEAU4@.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??$CortanaNotInstalled@AEAJ@StartWindowTelemetry@@SAXAEAJ@Z @ 0x1803FB16C (--$CortanaNotInstalled@AEAJ@StartWindowTelemetry@@SAXAEAJ@Z.c)
 *     ??$ShellExperienceHostNotInstalled@AEAJ@StartWindowTelemetry@@SAXAEAJ@Z @ 0x1803FB338 (--$ShellExperienceHostNotInstalled@AEAJ@StartWindowTelemetry@@SAXAEAJ@Z.c)
 */

__int64 XamlLauncher::LogErrorIfStartOrCortanaArentInstalled(void)
{
  const char *v0; // r9
  void *v1; // rbx
  LPWSTR *v2; // rax
  const char *v3; // r9
  HSTRING v4; // rbx
  HSTRING_HEADER *v5; // rax
  HSTRING *v6; // r9
  HSTRING v7; // rbx
  HSTRING_HEADER *v8; // rax
  HSTRING *v9; // r9
  unsigned int LastError; // ebx
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  int PackageFullNameFromAppIdForUser; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  const WCHAR *v16; // [rsp+48h] [rbp-B8h] BYREF
  DWORD ReturnLength; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v19; // [rsp+70h] [rbp-90h]
  HSTRING_HEADER v20; // [rsp+78h] [rbp-88h] BYREF
  _QWORD TokenInformation[12]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  memset_0(TokenInformation, 0, 0x54uLL);
  if ( !GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x250,
             (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
             v0);
  v1 = (void *)TokenInformation[0];
  pv = 0LL;
  v2 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  if ( ConvertSidToStringSidW(v1, v2) )
  {
    v16 = (const WCHAR *)pv;
    WindowsDeleteString(0LL);
    string = 0LL;
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v4 = v19;
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v16);
    PackageFullNameFromAppIdForUser = DevPlat::Shared::StateRepository::GetPackageFullNameFromAppIdForUser(
                                        (DevPlat::Shared::StateRepository *)v5[1].Reserved.Reserved1,
                                        v4,
                                        (HSTRING)&string,
                                        v6);
    if ( PackageFullNameFromAppIdForUser < 0 )
      StartWindowTelemetry::ShellExperienceHostNotInstalled<long &>(&PackageFullNameFromAppIdForUser);
    v16 = (const WCHAR *)pv;
    WindowsDeleteString(string);
    string = 0LL;
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      (PCWSTR)L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI",
      0x32u,
      0x31u);
    v7 = v19;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v16);
    v15 = DevPlat::Shared::StateRepository::GetPackageFullNameFromAppIdForUser(
            (DevPlat::Shared::StateRepository *)v8[1].Reserved.Reserved1,
            v7,
            (HSTRING)&string,
            v9);
    if ( v15 < 0 )
      StartWindowTelemetry::CortanaNotInstalled<long &>(&v15);
    LastError = 0;
    WindowsDeleteString(string);
    string = 0LL;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x254,
                  (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
                  v3);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return LastError;
}
