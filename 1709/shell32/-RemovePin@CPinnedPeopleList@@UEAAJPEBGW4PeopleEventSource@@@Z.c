/*
 * XREFs of ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802C3980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z @ 0x1802C331C (-ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x1802C3C3C (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 *     ?_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IEAAXPEBG@Z @ 0x1802C3E0C (-_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IEAAXPEBG@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x1802C3F4C (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x1802C3FCC (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x1802C4168 (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::RemovePin(CPinnedPeopleList *a1, const unsigned __int16 *a2, int a3)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  CPinnedPeopleList *v12; // rcx
  int v13; // ebx
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  int v17[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v6 = *(_QWORD *)a1;
  *(_QWORD *)v17 = &CPinnedPeopleList::s_registryLock;
  v7 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(v6 + 96))(a1);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 161LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_10;
  }
  v10 = CPinnedPeopleList::_IndexOf(a1, a2);
  if ( v10 == -1 )
  {
    v8 = -2147024809;
LABEL_10:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)v17);
    return v8;
  }
  v7 = CPinnedPeopleList::_ReleaseContact(a1, v10);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 169LL;
    goto LABEL_9;
  }
  v7 = CPinnedPeopleList::_StoreList(a1);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 170LL;
    goto LABEL_9;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)v17);
  CPinnedPeopleList::_NotifyListenersOfPinRemoved(v12, a2);
  v13 = *((_DWORD *)a1 + 6);
  v15 = *(_DWORD **)(wil::details::static_lazy<CommonPeopleTelemetry>::get(
                       v14,
                       lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_)
                   + 8);
  if ( v15 )
  {
    if ( *v15 )
    {
      wil::details::static_lazy<CommonPeopleTelemetry>::get(
        v15,
        lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
      CommonPeopleTelemetry::ContactUnpinned_(v16, a3, v13);
    }
  }
  return 0LL;
}
