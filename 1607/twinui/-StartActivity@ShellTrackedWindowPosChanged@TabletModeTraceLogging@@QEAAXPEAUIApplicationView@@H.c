/*
 * XREFs of ?StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@HAEBUtagRECT@@K@Z @ 0x18002E708
 * Callers:
 *     ??$Start@AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@SA?AV01@AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@Z @ 0x18002DDA0 (--$Start@AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@ShellTrackedWindowPosChanged@TabletModeT.c)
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

void __fastcall TabletModeTraceLogging::ShellTrackedWindowPosChanged::StartActivity(
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *this,
        struct IApplicationView *a2,
        int a3,
        const struct tagRECT *a4,
        char a5)
{
  unsigned __int16 **v8; // r8
  const struct _TlgProvider_t *v9; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v11; // rdx
  int v12; // r10d
  const GUID *v13; // rax
  DWORD v14; // [rsp+30h] [rbp-91h] BYREF
  LPCWSTR pwsz; // [rsp+38h] [rbp-89h] BYREF
  __int64 v16; // [rsp+40h] [rbp-81h]
  __int64 v17; // [rsp+48h] [rbp-79h]
  char pData[32]; // [rsp+50h] [rbp-71h] BYREF
  DWORD *v19; // [rsp+70h] [rbp-51h]
  int v20; // [rsp+78h] [rbp-49h]
  int v21; // [rsp+7Ch] [rbp-45h]
  char v22[16]; // [rsp+80h] [rbp-41h] BYREF
  int *v23; // [rsp+90h] [rbp-31h]
  int v24; // [rsp+98h] [rbp-29h]
  int v25; // [rsp+9Ch] [rbp-25h]
  const struct tagRECT *v26; // [rsp+A0h] [rbp-21h]
  int v27; // [rsp+A8h] [rbp-19h]
  int v28; // [rsp+ACh] [rbp-15h]
  LONG *p_top; // [rsp+B0h] [rbp-11h]
  int v30; // [rsp+B8h] [rbp-9h]
  int v31; // [rsp+BCh] [rbp-5h]
  LONG *p_right; // [rsp+C0h] [rbp-1h]
  int v33; // [rsp+C8h] [rbp+7h]
  int v34; // [rsp+CCh] [rbp+Bh]
  LONG *p_bottom; // [rsp+D0h] [rbp+Fh]
  int v36; // [rsp+D8h] [rbp+17h]
  int v37; // [rsp+DCh] [rbp+1Bh]
  char *v38; // [rsp+E0h] [rbp+1Fh]
  int v39; // [rsp+E8h] [rbp+27h]
  int v40; // [rsp+ECh] [rbp+2Bh]
  int v41; // [rsp+130h] [rbp+6Fh] BYREF

  v41 = a3;
  pwsz = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pwsz);
  v16 = -1LL;
  v17 = -1LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(a2, (struct IApplicationView *)&pwsz, v8);
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v21 = 0;
    v11 = &pszDefault;
    v14 = CurrentThreadId;
    v19 = &v14;
    v20 = 4;
    if ( pwsz )
      v11 = pwsz;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v11);
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v40 = 0;
    p_top = &a4->top;
    p_right = &a4->right;
    p_bottom = &a4->bottom;
    v38 = &a5;
    v23 = &v41;
    v24 = v12;
    v26 = a4;
    v27 = v12;
    v30 = v12;
    v33 = v12;
    v36 = v12;
    v39 = v12;
    v13 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v9, &unk_18069B256, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pwsz);
}
