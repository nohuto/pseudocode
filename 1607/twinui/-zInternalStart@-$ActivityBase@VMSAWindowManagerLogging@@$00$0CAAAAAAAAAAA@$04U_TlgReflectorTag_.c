/*
 * XREFs of ?zInternalStart@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800D7368
 * Callers:
 *     ??$Start@$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x1800D54E0 (--$Start@$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ?StartActivity@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420344 (-StartActivity@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420408 (-StartActivity@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x1804204CC (-StartActivity@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420590 (-StartActivity@PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420654 (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ViewChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420718 (-StartActivity@ViewChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BE238 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?Instance@MSAWindowManagerLogging@@KAPEAV1@XZ @ 0x1800D6628 (-Instance@MSAWindowManagerLogging@@KAPEAV1@XZ.c)
 *     TraceLoggingProviderEnabled @ 0x18012D07C (TraceLoggingProviderEnabled.c)
 */

void __fastcall wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  struct MSAWindowManagerLogging *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK v5; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v5);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = MSAWindowManagerLogging::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v3 + 1), 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
