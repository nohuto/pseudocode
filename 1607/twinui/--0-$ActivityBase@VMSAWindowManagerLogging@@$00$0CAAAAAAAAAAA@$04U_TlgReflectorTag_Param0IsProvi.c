/*
 * XREFs of ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D72C0
 * Callers:
 *     ??$Start@$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x1800D54E0 (--$Start@$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041ECC8 (--$Start@$$V@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041ED00 (--$Start@$$V@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@MonitorChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041ED38 (--$Start@$$V@MonitorChangeActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@PresentationChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041ED70 (--$Start@$$V@PresentationChangeActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041EDA8 (--$Start@$$V@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ViewChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041EDE0 (--$Start@$$V@ViewChangeActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180080AF0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  result = a1;
  *((_QWORD *)a1 + 38) = 0LL;
  return result;
}
