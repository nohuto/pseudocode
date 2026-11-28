/*
 * XREFs of ??$Start@PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAI@Z @ 0x18004C384
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18004AB10 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180112FA0 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector_ea_180112FA0.c)
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180113040 (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::Start<unsigned short const *,unsigned short const *,unsigned int>(
        __int64 a1,
        const WCHAR **a2,
        const WCHAR **a3,
        int *a4)
{
  const WCHAR *v8; // rsi
  const WCHAR *v9; // rdi
  struct SingleViewExperienceLogging *v10; // rax
  const struct _TlgProvider_t *v11; // rbx
  int v13; // r10d
  const GUID *v14; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-49h] BYREF
  int v16; // [rsp+38h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-19h]
  int v19; // [rsp+68h] [rbp-11h]
  int v20; // [rsp+6Ch] [rbp-Dh]
  _BYTE v21[16]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v23; // [rsp+90h] [rbp+17h]
  int v24; // [rsp+98h] [rbp+1Fh]
  int v25; // [rsp+9Ch] [rbp+23h]

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    "OnClientWindowReadinessProcessed");
  *(_QWORD *)a1 = &SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::`vftable';
  v8 = *a3;
  v9 = *a2;
  v16 = *a4;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v10 = SingleViewExperienceLogging::Instance();
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x200000000000uLL) )
  {
    v20 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v19 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v9);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v8);
    v25 = 0;
    v23 = &v16;
    v24 = v13;
    v14 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v11, &unk_18068A353, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v14, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  return a1;
}
