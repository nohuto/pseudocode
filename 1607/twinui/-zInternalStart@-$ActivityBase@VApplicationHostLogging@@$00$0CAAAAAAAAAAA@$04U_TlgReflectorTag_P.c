/*
 * XREFs of ?zInternalStart@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180027BEC
 * Callers:
 *     ??$Start@$$V@ActivationWorkerThread@ApplicationHostTelemetry@@SA?AV01@XZ @ 0x180025DF4 (--$Start@$$V@ActivationWorkerThread@ApplicationHostTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@HandleViewCreated@ApplicationHostTelemetry@@SA?AV01@XZ @ 0x180025E84 (--$Start@$$V@HandleViewCreated@ApplicationHostTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@HandleViewDestroyed@ApplicationHostTelemetry@@SA?AV01@XZ @ 0x1800263E4 (--$Start@$$V@HandleViewDestroyed@ApplicationHostTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@SA?AV01@XZ @ 0x1800291B4 (--$Start@$$V@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     ?Instance@ApplicationHostLogging@@KAPEAV1@XZ @ 0x180027CF0 (-Instance@ApplicationHostLogging@@KAPEAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BE238 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     TraceLoggingProviderEnabled @ 0x18012D07C (TraceLoggingProviderEnabled.c)
 */

void __fastcall wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  struct ApplicationHostLogging *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v5);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = ApplicationHostLogging::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v3 + 1), 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
