/*
 * XREFs of ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x180243820
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x18009CDDC (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1800BB844 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BBAF8 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18010356C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
        DefaultAssocTelemetry::UserAssocVerifyHash *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *pwsz)
{
  __int64 v9; // rcx
  LPVOID v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  const GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-B8h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-98h]
  int v16; // [rsp+68h] [rbp-90h]
  int v17; // [rsp+6Ch] [rbp-8Ch]
  _BYTE v18[16]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v20[16]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v21[16]; // [rsp+A0h] [rbp-58h] BYREF

  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v10 = wil::details::static_lazy<DefaultAssocLogging>::get(
          v9,
          (void (__cdecl *)())lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x400000000000uLL) )
  {
    v17 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v16 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, pwsz);
    v12 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_180564DBD, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v12, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DefaultAssocTelemetry::UserAssocVerifyHash *)((char *)this + 8));
}
