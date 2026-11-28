/*
 * XREFs of ?StartActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@QEAAXK@Z @ 0x1800ABEAC
 * Callers:
 *     Shell_NotifyIconW @ 0x1800AB470 (Shell_NotifyIconW.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043D2C (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?Instance@Shell32Logging@@KAPEAV1@XZ @ 0x1800AC1AC (-Instance@Shell32Logging@@KAPEAV1@XZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F9F30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellNotifyIcon::StartActivity(
        Shell32LoggingTelemetry::ShellNotifyIcon *this,
        int a2)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  __int64 v9; // r8
  REGHANDLE v10; // rcx
  ULONG UserDataCount; // r10d
  DWORD v12; // [rsp+38h] [rbp-19h] BYREF
  int v13; // [rsp+3Ch] [rbp-15h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp+7h] BYREF
  int v17; // [rsp+60h] [rbp+Fh]
  int v18; // [rsp+64h] [rbp+13h]
  void *v19; // [rsp+68h] [rbp+17h]
  int v20; // [rsp+70h] [rbp+1Fh]
  int v21; // [rsp+74h] [rbp+23h]
  DWORD *v22; // [rsp+78h] [rbp+27h]
  int v23; // [rsp+80h] [rbp+2Fh]
  int v24; // [rsp+84h] [rbp+33h]
  int *v25; // [rsp+88h] [rbp+37h]
  int v26; // [rsp+90h] [rbp+3Fh]
  int v27; // [rsp+94h] [rbp+43h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v4 = *((_QWORD *)this + 6);
  if ( **((_DWORD **)Shell32Logging::Instance() + 1) <= 5u )
    *(_QWORD *)(v4 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  v5 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  v6 = *((_QWORD *)Shell32Logging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v24 = 0;
    v27 = 0;
    v12 = CurrentThreadId;
    v22 = &v12;
    v25 = &v13;
    v23 = 4;
    v13 = a2;
    v26 = 4;
    v8 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0LL;
    v9 = *((_QWORD *)this + 6);
    UserData = *(unsigned __int16 **)(v6 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18062EA6A - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v10 = *(_QWORD *)(v6 + 32);
    v17 = *UserData;
    v19 = &unk_18062EA75;
    v18 = 2;
    v20 = 54;
    v21 = 1;
    EtwEventWriteTransfer(
      v10,
      &EventDescriptor,
      (LPCGUID)(v9 + 8),
      v8,
      UserDataCount,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((Shell32LoggingTelemetry::ShellNotifyIcon *)((char *)this + 8));
}
