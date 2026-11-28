/*
 * XREFs of ?StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z @ 0x1803DCCD0
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x1803DC3C0 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800ACA78 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800ACCC4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18010356C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::DefView_Enumeration::StartActivity(
        FileExplorerTelemetry::DefView_Enumeration *this,
        struct _GUID *a2)
{
  __int64 v4; // rcx
  LPVOID v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  const GUID *v7; // rax
  UINT32 cData; // edx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  struct _GUID *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v5 = wil::details::static_lazy<FileExplorerLogging>::get(
         v4,
         (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
  {
    v13 = 0;
    v16 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v12 = 4;
    v14 = a2;
    v15 = 16;
    v7 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v6, &unk_180568AD3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v7, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((FileExplorerTelemetry::DefView_Enumeration *)((char *)this + 8));
}
