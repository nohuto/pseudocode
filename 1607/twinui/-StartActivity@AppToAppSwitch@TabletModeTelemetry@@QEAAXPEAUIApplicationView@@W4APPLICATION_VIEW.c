/*
 * XREFs of ?StartActivity@AppToAppSwitch@TabletModeTelemetry@@QEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180526DCC
 * Callers:
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180525A9C (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180138BA0 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

void __fastcall TabletModeTelemetry::AppToAppSwitch::StartActivity(
        __int64 a1,
        __int64 *a2,
        int a3,
        __int64 *a4,
        int a5)
{
  __int64 v9; // rax
  __int64 v10; // rax
  struct WindowManagementLogging *v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  DWORD CurrentThreadId; // eax
  const unsigned __int16 *v14; // rdx
  const WCHAR *v15; // rbx
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rax
  const unsigned __int16 *v18; // rdx
  const WCHAR *v19; // rax
  const GUID *v20; // rax
  DWORD v21; // [rsp+30h] [rbp-91h] BYREF
  int v22; // [rsp+34h] [rbp-8Dh] BYREF
  int v23; // [rsp+38h] [rbp-89h] BYREF
  LPCWSTR v24; // [rsp+40h] [rbp-81h] BYREF
  __int64 v25; // [rsp+48h] [rbp-79h]
  __int64 v26; // [rsp+50h] [rbp-71h]
  LPCWSTR pszPath; // [rsp+58h] [rbp-69h] BYREF
  __int64 v28; // [rsp+60h] [rbp-61h]
  __int64 v29; // [rsp+68h] [rbp-59h]
  char pData[32]; // [rsp+70h] [rbp-51h] BYREF
  DWORD *v31; // [rsp+90h] [rbp-31h]
  int v32; // [rsp+98h] [rbp-29h]
  int v33; // [rsp+9Ch] [rbp-25h]
  char v34[16]; // [rsp+A0h] [rbp-21h] BYREF
  char v35[16]; // [rsp+B0h] [rbp-11h] BYREF
  int *v36; // [rsp+C0h] [rbp-1h]
  int v37; // [rsp+C8h] [rbp+7h]
  int v38; // [rsp+CCh] [rbp+Bh]
  int *v39; // [rsp+D0h] [rbp+Fh]
  int v40; // [rsp+D8h] [rbp+17h]
  int v41; // [rsp+DCh] [rbp+1Bh]

  pszPath = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v9 = *a2;
  v28 = -1LL;
  v29 = -1LL;
  (*(void (__fastcall **)(__int64 *, LPCWSTR *))(v9 + 112))(a2, &pszPath);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v10 = *a4;
  v25 = -1LL;
  v26 = -1LL;
  (*(void (__fastcall **)(__int64 *, LPCWSTR *))(v10 + 112))(a4, &v24);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v11 = WindowManagementLogging::Instance();
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)v11 + 1);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v11 + 1), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v33 = 0;
    v15 = &pszDefault;
    v21 = CurrentThreadId;
    v16 = &pszDefault;
    v31 = &v21;
    v32 = 4;
    if ( pszPath )
      v16 = pszPath;
    v17 = (const WCHAR *)SQM::CensorAppID(v16, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, v17);
    if ( v24 )
      v15 = v24;
    v19 = (const WCHAR *)SQM::CensorAppID(v15, v18);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v19);
    v38 = 0;
    v41 = 0;
    v36 = &v22;
    v23 = a5;
    v39 = &v23;
    v22 = a3;
    v37 = 4;
    v40 = 4;
    v20 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v12, &unk_18069AF8F, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v20, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(a1);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
}
