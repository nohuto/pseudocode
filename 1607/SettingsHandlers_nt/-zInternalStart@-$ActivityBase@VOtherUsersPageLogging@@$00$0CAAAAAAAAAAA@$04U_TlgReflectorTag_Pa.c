/*
 * XREFs of ?zInternalStart@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18021DC98
 * Callers:
 *     ?StartActivity@AddAccountGetProperty@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020DD00 (-StartActivity@AddAccountGetProperty@OtherUsersPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@AddAcountInvoke@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020DDC4 (-StartActivity@AddAcountInvoke@OtherUsersPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020DE88 (-StartActivity@AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ChangeUserTypeInvoke@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020E640 (-StartActivity@ChangeUserTypeInvoke@OtherUsersPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserItemCreate@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020FC0C (-StartActivity@UserItemCreate@OtherUsersPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserItemGetNamedValue@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020FCD0 (-StartActivity@UserItemGetNamedValue@OtherUsersPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserItemUpdateUser@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020FD94 (-StartActivity@UserItemUpdateUser@OtherUsersPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020FE58 (-StartActivity@UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020FF1C (-StartActivity@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAAXXZ.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1800C8AA0 (TraceLoggingProviderEnabled.c)
 *     ?Instance@OtherUsersPageLogging@@KAPEAV1@XZ @ 0x18020901C (-Instance@OtherUsersPageLogging@@KAPEAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18020C48C (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 */

void __fastcall wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  struct OtherUsersPageLogging *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = OtherUsersPageLogging::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v3 + 1), 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
