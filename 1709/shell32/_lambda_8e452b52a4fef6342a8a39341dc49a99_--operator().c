/*
 * XREFs of _lambda_8e452b52a4fef6342a8a39341dc49a99_::operator() @ 0x18010FE34
 * Callers:
 *     ?PopulateFolder@CFilePlaceholder@@UEAAJXZ @ 0x18037E040 (-PopulateFolder@CFilePlaceholder@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C9540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180196090 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180196128 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ?Provider@CloudFileProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1802BF908 (-Provider@CloudFileProvider@@SAQEBU_TlgProvider_t@@XZ.c)
 */

__int64 __fastcall lambda_8e452b52a4fef6342a8a39341dc49a99_::operator()(__int64 *a1)
{
  const struct _TlgProvider_t *v2; // rax
  __int64 v3; // rbx
  unsigned int LastError; // ebx
  const WCHAR *v5; // rbx
  PWSTR *v6; // rax
  HRESULT v7; // eax
  const char *v8; // r9
  HANDLE FirstFileW; // [rsp+30h] [rbp-298h] BYREF
  LPCWSTR lpFileName; // [rsp+38h] [rbp-290h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-288h] BYREF
  _BYTE pData[32]; // [rsp+290h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v2 = CloudFileProvider::Provider();
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_18056776C, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v3 = *a1;
  if ( (*(_BYTE *)(v3 + 204) & 0x10) != 0 )
  {
    lpFileName = 0LL;
    v5 = *(const WCHAR **)(v3 + 128);
    v6 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&lpFileName);
    v7 = PathAllocCombine(v5, L"*", 1u, v6);
    LastError = v7;
    if ( v7 >= 0 )
    {
      FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
      if ( (((unsigned __int64)FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        LastError = 0;
      else
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3EB,
                      (__int64)"shell\\shell32\\fileplaceholder.cpp",
                      v8);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&FirstFileW);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3E8,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)(unsigned int)v7);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
  }
  else
  {
    LastError = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E6,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)0x80070057LL);
  }
  return LastError;
}
