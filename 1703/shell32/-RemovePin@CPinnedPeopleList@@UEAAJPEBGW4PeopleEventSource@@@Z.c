/*
 * XREFs of ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802C5870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z @ 0x1802C4D34 (-ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x1802C5CFC (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 *     ?_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IEAAXPEBG@Z @ 0x1802C5E88 (-_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IEAAXPEBG@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x1802C5F70 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x1802C5FF0 (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x1802C618C (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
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
  wil::TraceLoggingProvider *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v6 = *(_QWORD *)a1;
  *(_QWORD *)v18 = &CPinnedPeopleList::s_registryLock;
  v7 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(v6 + 96))(a1);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 159LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_10;
  }
  v10 = CPinnedPeopleList::_IndexOf(a1, a2);
  if ( v10 == -1 )
  {
    v8 = -2147024809;
LABEL_10:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)v18);
    return v8;
  }
  v7 = CPinnedPeopleList::_ReleaseContact(a1, v10);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 167LL;
    goto LABEL_9;
  }
  v7 = CPinnedPeopleList::_StoreList(a1);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 168LL;
    goto LABEL_9;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)v18);
  CPinnedPeopleList::_NotifyListenersOfPinRemoved(v12, a2);
  v13 = *((_DWORD *)a1 + 6);
  v15 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CommonPeopleTelemetry>::get(
                                       v14,
                                       lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v15) )
  {
    wil::details::static_lazy<CommonPeopleTelemetry>::get(
      v16,
      lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
    CommonPeopleTelemetry::ContactUnpinned_(v17, a3, v13);
  }
  return 0LL;
}
