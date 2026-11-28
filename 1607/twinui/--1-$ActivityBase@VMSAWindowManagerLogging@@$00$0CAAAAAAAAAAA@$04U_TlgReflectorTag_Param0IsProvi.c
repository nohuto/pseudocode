/*
 * XREFs of ??1?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800D74D4
 * Callers:
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x1800D6788 (--1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041EFA4 (--1ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041EFD0 (--1DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041EFFC (--1MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041F0C4 (--1PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041F0F0 (--1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041F11C (--1ViewChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?DeactivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18041F750 (-DeactivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800D65B4 (--1-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?reset@?$shared_object@V?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800D7294 (-reset@-$shared_object@V-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 304));
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
