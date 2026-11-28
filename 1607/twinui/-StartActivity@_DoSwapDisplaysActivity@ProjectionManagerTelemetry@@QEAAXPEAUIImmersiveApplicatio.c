/*
 * XREFs of ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x1804AB0EC
 * Callers:
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1804AD9F0 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@ProjectionManagerLogging@@KAPEAV1@XZ @ 0x180164CA4 (-Instance@ProjectionManagerLogging@@KAPEAV1@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1804AF5D0 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
        ProjectionManagerTelemetry::_DoSwapDisplaysActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        char a5,
        char a6)
{
  struct ProjectionManagerLogging *v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v13; // rax
  __int64 cData; // rdx
  DWORD v15; // [rsp+38h] [rbp-79h] BYREF
  struct IImmersiveApplication *v16; // [rsp+40h] [rbp-71h] BYREF
  struct IImmersiveApplication *v17; // [rsp+48h] [rbp-69h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+50h] [rbp-61h] BYREF
  char pData[32]; // [rsp+58h] [rbp-59h] BYREF
  DWORD *v20; // [rsp+78h] [rbp-39h]
  int v21; // [rsp+80h] [rbp-31h]
  int v22; // [rsp+84h] [rbp-2Dh]
  struct IImmersiveApplication **v23; // [rsp+88h] [rbp-29h]
  int v24; // [rsp+90h] [rbp-21h]
  int v25; // [rsp+94h] [rbp-1Dh]
  struct IImmersiveApplication **v26; // [rsp+98h] [rbp-19h]
  int v27; // [rsp+A0h] [rbp-11h]
  int v28; // [rsp+A4h] [rbp-Dh]
  struct IImmersiveMonitor **v29; // [rsp+A8h] [rbp-9h]
  int v30; // [rsp+B0h] [rbp-1h]
  int v31; // [rsp+B4h] [rbp+3h]
  char *v32; // [rsp+B8h] [rbp+7h]
  int v33; // [rsp+C0h] [rbp+Fh]
  int v34; // [rsp+C4h] [rbp+13h]
  char *v35; // [rsp+C8h] [rbp+17h]
  int v36; // [rsp+D0h] [rbp+1Fh]
  int v37; // [rsp+D4h] [rbp+23h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v10 = ProjectionManagerLogging::Instance();
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v15 = CurrentThreadId;
    v20 = &v15;
    v23 = &v16;
    v26 = &v17;
    v29 = &v18;
    v32 = &a5;
    v35 = &a6;
    v21 = 4;
    v16 = a2;
    v24 = 8;
    v17 = a3;
    v27 = 8;
    v18 = a4;
    v30 = 8;
    v33 = 4;
    v36 = 4;
    v13 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_1806969E1, (LPCGUID)(cData + *((_QWORD *)this + 6)), v13, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
