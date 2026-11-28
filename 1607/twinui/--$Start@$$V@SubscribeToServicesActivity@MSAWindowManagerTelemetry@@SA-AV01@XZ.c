/*
 * XREFs of ??$Start@$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x1800D54E0
 * Callers:
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D3F40 (-SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     ?Instance@MSAWindowManagerLogging@@KAPEAV1@XZ @ 0x1800D6628 (-Instance@MSAWindowManagerLogging@@KAPEAV1@XZ.c)
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D72C0 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?zInternalStart@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800D7368 (-zInternalStart@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall MSAWindowManagerTelemetry::SubscribeToServicesActivity::Start<>(__int64 a1)
{
  struct MSAWindowManagerLogging *v2; // rax
  const struct _TlgProvider_t *v3; // rdi
  const GUID *v5; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)a1);
  *(_QWORD *)a1 = &MSAWindowManagerTelemetry::SubscribeToServicesActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v2 = MSAWindowManagerLogging::Instance();
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v2 + 1), 0x200000000000uLL) )
  {
    v10 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v9 = 4;
    v5 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v3, &unk_180692944, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(a1);
  return a1;
}
