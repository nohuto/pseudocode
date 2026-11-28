/*
 * XREFs of ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1804AF5D0
 * Callers:
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x1804AAADC (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z.c)
 *     ?StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QEAAXXZ @ 0x1804AAC20 (-StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1804AACE4 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x1804AAE28 (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplica.c)
 *     ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x1804AAF94 (-StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicat.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x1804AB0EC (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicatio.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x1804AB234 (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUH.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x18012D07C (TraceLoggingProviderEnabled.c)
 *     ?Instance@ProjectionManagerLogging@@KAPEAV1@XZ @ 0x180164CA4 (-Instance@ProjectionManagerLogging@@KAPEAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1802E6638 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  struct ProjectionManagerLogging *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = ProjectionManagerLogging::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v3 + 1), 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
