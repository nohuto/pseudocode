/*
 * XREFs of ??$Start@PEBGPEBGIAEBQEAUHWND__@@@RemoveKeepAlive@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x18012C518
 * Callers:
 *     ?RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ @ 0x1801125D8 (-RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ.c)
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

__int64 __fastcall SingleViewExperienceTelemetry::RemoveKeepAlive::Start<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
        __int64 a1,
        const WCHAR **a2,
        const WCHAR **a3,
        int *a4,
        __int64 *a5)
{
  const WCHAR *v9; // rsi
  const WCHAR *v10; // rdi
  int v11; // eax
  struct SingleViewExperienceLogging *v12; // rax
  __int64 v13; // rdx
  const struct _TlgProvider_t *v14; // rbx
  int v16; // r10d
  const GUID *v17; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-71h] BYREF
  int v19; // [rsp+38h] [rbp-69h] BYREF
  __int64 v20; // [rsp+40h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-51h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-31h]
  int v23; // [rsp+78h] [rbp-29h]
  int v24; // [rsp+7Ch] [rbp-25h]
  _BYTE v25[16]; // [rsp+80h] [rbp-21h] BYREF
  _BYTE v26[16]; // [rsp+90h] [rbp-11h] BYREF
  int *v27; // [rsp+A0h] [rbp-1h]
  int v28; // [rsp+A8h] [rbp+7h]
  int v29; // [rsp+ACh] [rbp+Bh]
  __int64 *v30; // [rsp+B0h] [rbp+Fh]
  int v31; // [rsp+B8h] [rbp+17h]
  int v32; // [rsp+BCh] [rbp+1Bh]

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    (__int64)"RemoveKeepAlive");
  *(_QWORD *)a1 = &SingleViewExperienceTelemetry::RemoveKeepAlive::`vftable';
  v9 = *a3;
  v10 = *a2;
  v11 = *a4;
  v20 = *a5;
  v19 = v11;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v12 = SingleViewExperienceLogging::Instance();
  v14 = (const struct _TlgProvider_t *)*((_QWORD *)v12 + 1);
  if ( *(_DWORD *)v14 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v12 + 1), 0x200000000000uLL) )
  {
    v24 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v23 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v10);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v9);
    v29 = 0;
    v32 = 0;
    v30 = &v20;
    v27 = &v19;
    v28 = v16;
    v31 = 8;
    v17 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v14, &unk_18068A205, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v17, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8), v13);
  return a1;
}
