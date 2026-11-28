/*
 * XREFs of ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x1804AB234
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1804AF06C (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@ProjectionManagerLogging@@KAPEAV1@XZ @ 0x180164CA4 (-Instance@ProjectionManagerLogging@@KAPEAV1@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z @ 0x1804A9C5C (-GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z.c)
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1804AF5D0 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

void __fastcall ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
        ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *this,
        int a2,
        HWND a3,
        HWND a4)
{
  struct ProjectionManagerLogging *v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  const unsigned __int16 *TaskName; // rax
  const GUID *v11; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-59h] BYREF
  HWND v13; // [rsp+38h] [rbp-51h] BYREF
  HWND v14; // [rsp+40h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-39h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-19h]
  int v17; // [rsp+78h] [rbp-11h]
  int v18; // [rsp+7Ch] [rbp-Dh]
  _BYTE v19[16]; // [rsp+80h] [rbp-9h] BYREF
  HWND *v20; // [rsp+90h] [rbp+7h]
  int v21; // [rsp+98h] [rbp+Fh]
  int v22; // [rsp+9Ch] [rbp+13h]
  HWND *v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A8h] [rbp+1Fh]
  int v25; // [rsp+ACh] [rbp+23h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v8 = ProjectionManagerLogging::Instance();
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
  {
    v18 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v17 = 4;
    TaskName = ProjectionManagerTelemetry::GetTaskName(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, (LPCWSTR)TaskName);
    v22 = 0;
    v25 = 0;
    v20 = &v13;
    v23 = &v14;
    v13 = a3;
    v21 = 8;
    v14 = a4;
    v24 = 8;
    v11 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_180696976, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
