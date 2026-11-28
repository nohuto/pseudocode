/*
 * XREFs of ?StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@PEAUHWND__@@I@Z @ 0x180526FB0
 * Callers:
 *     ??$Start@PEAUIApplicationView@@AEAPEAUHWND__@@AEAI@ShowWindowAttempted@TabletModeTraceLogging@@SA?AV01@$$QEAPEAUIApplicationView@@AEAPEAUHWND__@@AEAI@Z @ 0x1805255F4 (--$Start@PEAUIApplicationView@@AEAPEAUHWND__@@AEAI@ShowWindowAttempted@TabletModeTraceLogging@@S.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002EDB8 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800F20BC (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall TabletModeTraceLogging::ShowWindowAttempted::StartActivity(
        TabletModeTraceLogging::ShowWindowAttempted *this,
        __int64 (__fastcall ***a2)(ApplicationViewTraceLoggingHelpers *, GUID *, void **),
        HWND a3,
        int a4)
{
  const WCHAR *v4; // rdi
  unsigned __int16 **v8; // r8
  const struct _TlgProvider_t *v9; // rsi
  DWORD CurrentThreadId; // eax
  const WCHAR *v11; // rdx
  int v12; // r10d
  const GUID *v13; // rax
  DWORD v14; // [rsp+30h] [rbp-69h] BYREF
  const WCHAR *v15; // [rsp+38h] [rbp-61h] BYREF
  __int64 v16; // [rsp+40h] [rbp-59h]
  __int64 v17; // [rsp+48h] [rbp-51h]
  HWND v18; // [rsp+50h] [rbp-49h] BYREF
  char pData[32]; // [rsp+60h] [rbp-39h] BYREF
  DWORD *v20; // [rsp+80h] [rbp-19h]
  int v21; // [rsp+88h] [rbp-11h]
  int v22; // [rsp+8Ch] [rbp-Dh]
  char v23[16]; // [rsp+90h] [rbp-9h] BYREF
  HWND *v24; // [rsp+A0h] [rbp+7h]
  int v25; // [rsp+A8h] [rbp+Fh]
  int v26; // [rsp+ACh] [rbp+13h]
  int *v27; // [rsp+B0h] [rbp+17h]
  int v28; // [rsp+B8h] [rbp+1Fh]
  int v29; // [rsp+BCh] [rbp+23h]
  int v30; // [rsp+118h] [rbp+7Fh] BYREF

  v30 = a4;
  v4 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    ApplicationViewTraceLoggingHelpers::GetViewName(a2, (struct IApplicationView *)&v15, v8);
    v4 = v15;
  }
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v22 = 0;
    v11 = &pszDefault;
    v14 = CurrentThreadId;
    v20 = &v14;
    if ( v4 )
      v11 = v4;
    v21 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v11);
    v26 = 0;
    v29 = 0;
    v24 = &v18;
    v27 = &v30;
    v18 = a3;
    v25 = 8;
    v28 = v12;
    v13 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_18069B314, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
}
