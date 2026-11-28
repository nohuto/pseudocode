/*
 * XREFs of ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x18050E63C
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x18050EDF0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x18036F4B0 (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VSoftLandingLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18050F1A8 (-zInternalStart@-$ActivityBase@VSoftLandingLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

void __fastcall SoftLandingTelemetry::WithdrawCreative::StartActivity(
        SoftLandingTelemetry::WithdrawCreative *this,
        const WCHAR *a2,
        unsigned __int8 a3)
{
  struct SoftLandingLogging *v6; // rax
  __int64 v7; // rdx
  const struct _TlgProvider_t *v8; // rdi
  DWORD CurrentThreadId; // eax
  int v10; // r10d
  const GUID *v11; // rax
  DWORD v12; // [rsp+30h] [rbp-29h] BYREF
  int v13; // [rsp+34h] [rbp-25h] BYREF
  char pData[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *v15; // [rsp+60h] [rbp+7h]
  int v16; // [rsp+68h] [rbp+Fh]
  int v17; // [rsp+6Ch] [rbp+13h]
  char v18[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v19; // [rsp+80h] [rbp+27h]
  int v20; // [rsp+88h] [rbp+2Fh]
  int v21; // [rsp+8Ch] [rbp+33h]

  wil::ActivityBase<SoftLandingLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v6 = SoftLandingLogging::Instance();
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x800000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v17 = 0;
    v12 = CurrentThreadId;
    v16 = 4;
    v15 = &v12;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a2);
    v21 = 0;
    v19 = &v13;
    v13 = a3;
    v20 = v10;
    v11 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_180699E9E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (SoftLandingTelemetry::WithdrawCreative *)((char *)this + 8),
      v7);
}
