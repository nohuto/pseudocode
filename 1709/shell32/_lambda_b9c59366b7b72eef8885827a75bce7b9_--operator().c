/*
 * XREFs of _lambda_b9c59366b7b72eef8885827a75bce7b9_::operator() @ 0x1801102C8
 * Callers:
 *     _lambda_e14dae719a439946fdc25bf9b67195ed_::operator() @ 0x18011048C (_lambda_e14dae719a439946fdc25bf9b67195ed_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800BD850 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x180196044 (--1-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x18037CB14 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x18037DC30 (-ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 *     ?ShellInitiatedHydration@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ @ 0x18037E860 (-ShellInitiatedHydration@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18037F590 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 */

__int64 __fastcall lambda_b9c59366b7b72eef8885827a75bce7b9_::operator()(CFilePlaceholder **a1)
{
  HANDLE FileW; // rax
  const char *v3; // r9
  __int64 v4; // rcx
  const char *v6; // r9
  unsigned int LastError; // ebx
  int v8; // eax
  unsigned int v9; // edi
  wil::details *v10; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FileW = CreateFileW(*(LPCWSTR *)a1[1], 0, 7u, 0LL, 3u, 0x40000000u, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (char *)*a1 + 824,
    FileW);
  v4 = *((_QWORD *)*a1 + 103);
  if ( ((v4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2AD,
             (__int64)"shell\\shell32\\fileplaceholder.cpp",
             v3);
  CfSetCorrelationVector(v4, a1[2]);
  CloudFilesTelemetry::CloudDownloadAndGo::ShellInitiatedHydration(a1[3]);
  v10 = 0LL;
  if ( wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::try_create(
         &v10,
         1) )
  {
    memset_0((char *)*a1 + 832, 0, 0x20uLL);
    *((_QWORD *)*a1 + 107) = v10;
    LastError = CfHydratePlaceholder(*((_QWORD *)*a1 + 103), *(_QWORD *)a1[4], *(_QWORD *)a1[5], 0LL, (char *)*a1 + 832);
    if ( (int)(LastError + 0x80000000) < 0 || LastError == -2147023899 )
    {
      Microsoft::WRL::ComPtr<IShellItem>::operator=((char *)*a1 + 800, *(_QWORD *)a1[6]);
      v8 = CFilePlaceholder::ListenForHydrationProgress(*a1);
      LastError = -2147023901;
      v9 = v8;
      if ( v8 != -2147023901 )
      {
        if ( v8 >= 0 )
        {
          LastError = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x2C3,
            (__int64)"shell\\shell32\\fileplaceholder.cpp",
            (const char *)(unsigned int)v8);
          LastError = v9;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BA,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)LastError);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2B4,
                  (__int64)"shell\\shell32\\fileplaceholder.cpp",
                  v6);
  }
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v10);
  return LastError;
}
