/*
 * XREFs of ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18024B86C
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18024C9D4 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1800F131C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18048EE34 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall UserAwareCallerIdentity::GetAppIdFromProcessId(unsigned int processId, wchar_t **appId)
{
  int AppIdFromProcessId; // edi
  int v5; // eax
  int v6; // ebx
  HRESULT v7; // r9d
  unsigned int v8; // edx
  LONG ApplicationUserModelIdFromToken; // eax
  unsigned int v10; // edx
  void *v11; // rcx
  wchar_t *v12; // rax
  unsigned __int64 v14; // [rsp+28h] [rbp-E0h]
  wchar_t *appIdLength; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processToken; // [rsp+40h] [rbp-C8h] BYREF
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > v17; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *p_appIdLength; // [rsp+50h] [rbp-B8h]
  wchar_t *pszSource; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  wchar_t appIdBuff[140]; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  v21 = -2LL;
  *appId = 0LL;
  appIdLength = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&appIdLength,
    0LL);
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(processId, &appIdLength);
  if ( AppIdFromProcessId != -2147024891 )
    goto LABEL_17;
  if ( !IsUMgrOpenProcessHandleForAccessPresent() )
  {
LABEL_18:
    v6 = AppIdFromProcessId;
    goto LABEL_20;
  }
  AppIdFromProcessId = 0;
  v17.m_ptr = 0LL;
  memset_0(&appIdBuff[4], 0, 0x106uLL);
  LODWORD(processToken.m_ptr) = 131;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &v17,
    0LL);
  v5 = UMgrOpenProcessTokenForQuery(processId, &v17);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ApplicationUserModelIdFromToken = GetApplicationUserModelIdFromToken(
                                        v17.m_ptr,
                                        (UINT32 *)&processToken,
                                        &appIdBuff[4]);
    v6 = ApplicationUserModelIdFromToken;
    if ( ApplicationUserModelIdFromToken > 0 )
      v6 = (unsigned __int16)ApplicationUserModelIdFromToken | 0x80070000;
    if ( v6 < 0 )
      goto LABEL_13;
    p_appIdLength = (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&appIdLength;
    pszSource = 0LL;
    LOBYTE(v20) = 1;
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, &appIdBuff[4], LODWORD(processToken.m_ptr), v14, &pszSource);
    if ( (_BYTE)v20 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        p_appIdLength,
        pszSource);
    if ( v6 < 0 )
    {
      v7 = v6;
      v8 = 220;
      goto LABEL_12;
    }
    if ( (unsigned __int64)v17.m_ptr - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      goto LABEL_19;
    CloseHandle(v17.m_ptr);
LABEL_17:
    if ( AppIdFromProcessId < 0 )
      goto LABEL_18;
LABEL_19:
    v12 = appIdLength;
    appIdLength = 0LL;
    *appId = v12;
    v6 = 0;
    goto LABEL_20;
  }
  v7 = v5;
  v8 = 218;
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "internal\\onecoreuapbase\\inc\\userawarecalleridentity.h",
    v7);
LABEL_13:
  if ( (unsigned __int64)v17.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v17.m_ptr);
LABEL_20:
  if ( appIdLength )
    CoTaskMemFree(appIdLength);
  return (unsigned int)v6;
}
