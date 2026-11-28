/*
 * XREFs of ??0?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180368BD0
 * Callers:
 *     ??$Start@$$V@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@SA?AV01@XZ @ 0x180368760 (--$Start@$$V@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@SA?AV01@XZ @ 0x180368798 (--$Start@$$V@ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@SA?AV01@XZ @ 0x1803687D0 (--$Start@$$V@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ExperienceManager_OnViewCreated@QuickConnectTelemetry@@SA?AV01@XZ @ 0x180368808 (--$Start@$$V@ExperienceManager_OnViewCreated@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ExperienceManager_OnViewDestroyed@QuickConnectTelemetry@@SA?AV01@XZ @ 0x180368840 (--$Start@$$V@ExperienceManager_OnViewDestroyed@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@SA?AV01@XZ @ 0x180368878 (--$Start@$$V@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ExperienceManager_PopulateDelayLoadedContactCard@QuickConnectTelemetry@@SA?AV01@XZ @ 0x1803688B0 (--$Start@$$V@ExperienceManager_PopulateDelayLoadedContactCard@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@SA?AV01@XZ @ 0x1803688E8 (--$Start@$$V@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@SA?AV01@XZ @ 0x180368920 (--$Start@$$V@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180080AF0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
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
