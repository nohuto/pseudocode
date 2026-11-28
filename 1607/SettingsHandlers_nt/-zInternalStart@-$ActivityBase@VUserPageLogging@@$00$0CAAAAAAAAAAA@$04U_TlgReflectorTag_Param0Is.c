/*
 * XREFs of ?zInternalStart@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18021DDE8
 * Callers:
 *     ?StartActivity@ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAAXXZ @ 0x18020E704 (-StartActivity@ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ConnectMSAccountGetProperty@UserPageTelemetry@@QEAAXXZ @ 0x18020E7C8 (-StartActivity@ConnectMSAccountGetProperty@UserPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserTileGetDescription@UserPageTelemetry@@QEAAXXZ @ 0x18020FFE0 (-StartActivity@UserTileGetDescription@UserPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserTileGetInitResult@UserPageTelemetry@@QEAAXXZ @ 0x1802100A4 (-StartActivity@UserTileGetInitResult@UserPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserTileGetNamedValue@UserPageTelemetry@@QEAAXXZ @ 0x180210168 (-StartActivity@UserTileGetNamedValue@UserPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserTileWaitForAdminFlow@UserPageTelemetry@@QEAAXXZ @ 0x18021022C (-StartActivity@UserTileWaitForAdminFlow@UserPageTelemetry@@QEAAXXZ.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1800C8AA0 (TraceLoggingProviderEnabled.c)
 *     ?Instance@UserPageLogging@@KAPEAV1@XZ @ 0x18020914C (-Instance@UserPageLogging@@KAPEAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18020C48C (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 */

void __fastcall wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  struct UserPageLogging *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = UserPageLogging::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v3 + 1), 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
