/*
 * XREFs of ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x1801A8910
 * Callers:
 *     SHOpenWithDialog @ 0x1801A9260 (SHOpenWithDialog.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18010356C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 *     ?zInternalStart@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A7D3C (-zInternalStart@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StartActivity(
        OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  const struct _TlgProvider_t *v9; // rdi
  DWORD CurrentThreadId; // eax
  int v11; // r10d
  const GUID *v12; // rax
  DWORD v13; // [rsp+30h] [rbp-81h] BYREF
  int v14; // [rsp+34h] [rbp-7Dh] BYREF
  LPVOID Context; // [rsp+38h] [rbp-79h] BYREF
  BOOL fPending; // [rsp+40h] [rbp-71h] BYREF
  char pData[32]; // [rsp+50h] [rbp-61h] BYREF
  DWORD *v18; // [rsp+70h] [rbp-41h]
  int v19; // [rsp+78h] [rbp-39h]
  int v20; // [rsp+7Ch] [rbp-35h]
  char v21[16]; // [rsp+80h] [rbp-31h] BYREF
  char v22[16]; // [rsp+90h] [rbp-21h] BYREF
  char v23[16]; // [rsp+A0h] [rbp-11h] BYREF
  int *v24; // [rsp+B0h] [rbp-1h]
  int v25; // [rsp+B8h] [rbp+7h]
  int v26; // [rsp+BCh] [rbp+Bh]

  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805F1490;
    qword_1805F1490[0] = &Shell32Logging::`vftable';
    qword_1805F14A8 = (struct _TlgProvider_t *)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F1490, qword_1805F14A8);
    InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_1805F1490);
  }
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v20 = 0;
    v13 = CurrentThreadId;
    v19 = 4;
    v18 = &v13;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, a4);
    v26 = 0;
    v24 = &v14;
    v14 = a5;
    v25 = v11;
    v12 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_18056136A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v12, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *)((char *)this + 8));
}
