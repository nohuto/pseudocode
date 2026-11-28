/*
 * XREFs of ?StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@I@Z @ 0x180532590
 * Callers:
 *     ??$Start@PEAUIAppLayout@@PEAUIApplicationView@@I@TMAppArrange@TabletModeTelemetry@@SA?AV01@$$QEAPEAUIAppLayout@@$$QEAPEAUIApplicationView@@$$QEAI@Z @ 0x18052EFF0 (--$Start@PEAUIAppLayout@@PEAUIApplicationView@@I@TMAppArrange@TabletModeTelemetry@@SA-AV01@$$QEA.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ComputeRectAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@00@Z @ 0x1800BC464 (-ComputeRectAlignment@ImmersiveApplicationLayout@@YA-AW4RectAlignment@1@PEBUtagRECT@@00@Z.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180138BA0 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeTelemetry::TMAppArrange::StartActivity(
        TabletModeTelemetry::TMAppArrange *this,
        struct IAppLayout *a2,
        struct IApplicationView *a3,
        int a4)
{
  int v7; // r14d
  struct WindowManagementLogging *v8; // rax
  const struct _TlgProvider_t *v9; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v11; // rax
  __int64 v12; // [rsp+30h] [rbp-89h] BYREF
  DWORD v13; // [rsp+38h] [rbp-81h] BYREF
  int v14; // [rsp+3Ch] [rbp-7Dh] BYREF
  int v15; // [rsp+40h] [rbp-79h] BYREF
  char v16[4]; // [rsp+44h] [rbp-75h] BYREF
  _DWORD v17[4]; // [rsp+48h] [rbp-71h] BYREF
  _DWORD v18[10]; // [rsp+58h] [rbp-61h] BYREF
  char pData[32]; // [rsp+80h] [rbp-39h] BYREF
  DWORD *v20; // [rsp+A0h] [rbp-19h]
  int v21; // [rsp+A8h] [rbp-11h]
  int v22; // [rsp+ACh] [rbp-Dh]
  int *v23; // [rsp+B0h] [rbp-9h]
  int v24; // [rsp+B8h] [rbp-1h]
  int v25; // [rsp+BCh] [rbp+3h]
  int *v26; // [rsp+C0h] [rbp+7h]
  int v27; // [rsp+C8h] [rbp+Fh]
  int v28; // [rsp+CCh] [rbp+13h]
  int *v29; // [rsp+D0h] [rbp+17h]
  int v30; // [rsp+D8h] [rbp+1Fh]
  int v31; // [rsp+DCh] [rbp+23h]
  int v32; // [rsp+138h] [rbp+7Fh] BYREF

  v32 = a4;
  v7 = 0;
  v15 = (*(__int64 (__fastcall **)(struct IAppLayout *, __int64))(*(_QWORD *)a2 + 80LL))(a2, 1LL);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  if ( (*(int (__fastcall **)(struct IAppLayout *, struct IApplicationView *, __int64 *, char *))(*(_QWORD *)a2 + 136LL))(
         a2,
         a3,
         &v12,
         v16) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v12 + 48LL))(v12, 0LL, v17);
    (*(void (__fastcall **)(struct IAppLayout *, _DWORD *))(*(_QWORD *)a2 + 24LL))(a2, v18);
    v7 = ImmersiveApplicationLayout::ComputeRectAlignment(v18, v17, v17);
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v8 = WindowManagementLogging::Instance();
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v13 = CurrentThreadId;
    v20 = &v13;
    v23 = &v14;
    v26 = &v15;
    v29 = &v32;
    v21 = 4;
    v14 = v7;
    v24 = 4;
    v27 = 4;
    v30 = 4;
    v11 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_18069C447, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
}
