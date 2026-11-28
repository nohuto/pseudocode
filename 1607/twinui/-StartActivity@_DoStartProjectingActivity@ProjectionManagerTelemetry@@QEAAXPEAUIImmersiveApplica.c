/*
 * XREFs of ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x1804AAE28
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1804ACDB0 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@ProjectionManagerLogging@@KAPEAV1@XZ @ 0x180164CA4 (-Instance@ProjectionManagerLogging@@KAPEAV1@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1804AF5D0 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStartProjectingActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        LPCWSTR pwsz,
        char a6,
        char a7)
{
  struct ProjectionManagerLogging *v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  int v13; // r10d
  const GUID *v14; // rax
  __int64 v15; // r11
  DWORD CurrentThreadId; // [rsp+30h] [rbp-A1h] BYREF
  struct IImmersiveApplication *v17; // [rsp+38h] [rbp-99h] BYREF
  struct IImmersiveApplication *v18; // [rsp+40h] [rbp-91h] BYREF
  struct IImmersiveMonitor *v19; // [rsp+48h] [rbp-89h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-81h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-61h]
  int v22; // [rsp+78h] [rbp-59h]
  int v23; // [rsp+7Ch] [rbp-55h]
  struct IImmersiveApplication **v24; // [rsp+80h] [rbp-51h]
  int v25; // [rsp+88h] [rbp-49h]
  int v26; // [rsp+8Ch] [rbp-45h]
  struct IImmersiveApplication **v27; // [rsp+90h] [rbp-41h]
  int v28; // [rsp+98h] [rbp-39h]
  int v29; // [rsp+9Ch] [rbp-35h]
  struct IImmersiveMonitor **v30; // [rsp+A0h] [rbp-31h]
  int v31; // [rsp+A8h] [rbp-29h]
  int v32; // [rsp+ACh] [rbp-25h]
  _BYTE v33[16]; // [rsp+B0h] [rbp-21h] BYREF
  char *v34; // [rsp+C0h] [rbp-11h]
  int v35; // [rsp+C8h] [rbp-9h]
  int v36; // [rsp+CCh] [rbp-5h]
  char *v37; // [rsp+D0h] [rbp-1h]
  int v38; // [rsp+D8h] [rbp+7h]
  int v39; // [rsp+DCh] [rbp+Bh]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v11 = ProjectionManagerLogging::Instance();
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)v11 + 1);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v11 + 1), 0x200000000000uLL) )
  {
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v22 = 4;
    v24 = &v17;
    v27 = &v18;
    v30 = &v19;
    v17 = a2;
    v25 = 8;
    v18 = a3;
    v28 = 8;
    v19 = a4;
    v31 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, pwsz);
    v36 = 0;
    v39 = 0;
    v37 = &a7;
    v34 = &a6;
    v35 = v13;
    v38 = v13;
    v14 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_1806968E0, (LPCGUID)(v15 + *((_QWORD *)this + 6)), v14, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
