/*
 * XREFs of ??0?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDAC8
 * Callers:
 *     ??$Start@$$V@ConnectMSAccountGetInitResult@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FCD74 (--$Start@$$V@ConnectMSAccountGetInitResult@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ConnectMSAccountGetProperty@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FCDAC (--$Start@$$V@ConnectMSAccountGetProperty@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@UserTileGetDescription@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FD46C (--$Start@$$V@UserTileGetDescription@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@UserTileGetInitResult@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FD4A4 (--$Start@$$V@UserTileGetInitResult@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@UserTileGetNamedValue@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FD4DC (--$Start@$$V@UserTileGetNamedValue@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@UserTileWaitForAdminFlow@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FD514 (--$Start@$$V@UserTileWaitForAdminFlow@UserPageTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800BA188 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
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
