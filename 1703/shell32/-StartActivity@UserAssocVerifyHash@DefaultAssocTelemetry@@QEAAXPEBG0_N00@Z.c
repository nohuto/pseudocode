/*
 * XREFs of ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z @ 0x180242B28
 * Callers:
 *     ??$?0AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAGAEAPEBGAEA_N$$QEAPEAG4@Z @ 0x18023F5B4 (--$-0AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@AEAA@U-$integral_con.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001F7DC (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x18001F8D0 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038334 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801081C4 (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
        DefaultAssocTelemetry::UserAssocVerifyHash *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 a4,
        const unsigned __int16 *pwsz,
        const unsigned __int16 *a6)
{
  __int64 v10; // rcx
  LPVOID v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  int v13; // r10d
  const GUID *v14; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-89h] BYREF
  int v16; // [rsp+34h] [rbp-85h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-79h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-59h]
  int v19; // [rsp+68h] [rbp-51h]
  int v20; // [rsp+6Ch] [rbp-4Dh]
  _BYTE v21[16]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp-39h] BYREF
  int *v23; // [rsp+90h] [rbp-29h]
  int v24; // [rsp+98h] [rbp-21h]
  int v25; // [rsp+9Ch] [rbp-1Dh]
  _BYTE v26[16]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v27[16]; // [rsp+B0h] [rbp-9h] BYREF

  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v11 = wil::details::static_lazy<DefaultAssocLogging>::get(
          v10,
          (void (__cdecl *)())lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)v11 + 1);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v11 + 1), 0x400000000000uLL) )
  {
    v20 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v19 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, a3);
    v25 = 0;
    v16 = a4;
    v23 = &v16;
    v24 = v13;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, a6);
    v14 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_180565060, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v14, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DefaultAssocTelemetry::UserAssocVerifyHash *)((char *)this + 8));
}
