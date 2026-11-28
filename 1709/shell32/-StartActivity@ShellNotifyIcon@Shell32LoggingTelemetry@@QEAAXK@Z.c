/*
 * XREFs of ?StartActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@QEAAXK@Z @ 0x1800A17C4
 * Callers:
 *     Shell_NotifyIconW @ 0x1800A0CF0 (Shell_NotifyIconW.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800611AC (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@QEAAXXZ @ 0x1800A1C38 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18010356C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellNotifyIcon::StartActivity(
        Shell32LoggingTelemetry::ShellNotifyIcon *this,
        int a2)
{
  __int64 v4; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v6; // rax
  __int64 v7; // r8
  REGHANDLE v8; // rcx
  ULONG UserDataCount; // r10d
  DWORD v10; // [rsp+38h] [rbp-29h] BYREF
  int v11; // [rsp+3Ch] [rbp-25h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-21h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-19h] BYREF
  BOOL fPending; // [rsp+50h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-9h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp+7h] BYREF
  int v17; // [rsp+70h] [rbp+Fh]
  int v18; // [rsp+74h] [rbp+13h]
  void *v19; // [rsp+78h] [rbp+17h]
  int v20; // [rsp+80h] [rbp+1Fh]
  int v21; // [rsp+84h] [rbp+23h]
  DWORD *v22; // [rsp+88h] [rbp+27h]
  int v23; // [rsp+90h] [rbp+2Fh]
  int v24; // [rsp+94h] [rbp+33h]
  int *v25; // [rsp+98h] [rbp+37h]
  int v26; // [rsp+A0h] [rbp+3Fh]
  int v27; // [rsp+A4h] [rbp+43h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  _TlgActivityBase<wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>,0,5>::zInternalStart(*((_QWORD *)this + 6));
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805F14B8;
    qword_1805F14B8[0] = &Shell32Logging::`vftable';
    qword_1805F14D0 = (struct _TlgProvider_t *)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F14B8, qword_1805F14D0);
    InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, qword_1805F14B8);
  }
  v4 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v24 = 0;
    v27 = 0;
    v10 = CurrentThreadId;
    v22 = &v10;
    v25 = &v11;
    v23 = 4;
    v11 = a2;
    v26 = 4;
    v6 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0LL;
    v7 = *((_QWORD *)this + 6);
    UserData = *(unsigned __int16 **)(v4 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805639D0 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v8 = *(_QWORD *)(v4 + 32);
    v17 = *UserData;
    v19 = &unk_1805639DB;
    v18 = 2;
    v20 = 54;
    v21 = 1;
    EtwEventWriteTransfer(v8, &EventDescriptor, (LPCGUID)(v7 + 8), v6, UserDataCount, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((Shell32LoggingTelemetry::ShellNotifyIcon *)((char *)this + 8));
}
