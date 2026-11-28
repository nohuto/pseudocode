/*
 * XREFs of ?MoveWindowToDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180485BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x180016034 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopsApi::MoveWindowToDesktop(
        VirtualDesktopsApi *this,
        HWND topLevelWindow,
        const _GUID *desktopId)
{
  unsigned int v6; // ebx
  unsigned int v7; // edx
  HRESULT v8; // eax
  IVirtualDesktopWindowMoveManager *ptr; // rdi
  IVirtualDesktopWindowMoveManager_vtbl *v10; // rbx
  ULONGLONG TickCount64; // rax
  HRESULT v12; // eax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  __int128 v16; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int processId; // [rsp+78h] [rbp+10h] BYREF
  unsigned int callingProcessId; // [rsp+88h] [rbp+20h] BYREF

  v15 = -2LL;
  if ( !topLevelWindow )
  {
    v6 = -2147024809;
    v7 = 93;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v6);
    return v6;
  }
  processId = 0;
  GetWindowThreadProcessId(topLevelWindow, &processId);
  v8 = CallerIdentity::GetCallingProcessId(RCC_ASSERT_IF_RUNTIMEBROKER, &callingProcessId);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x63u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      v8);
    return v6;
  }
  if ( processId != callingProcessId )
  {
    v6 = -2147024891;
    v7 = 102;
    goto LABEL_3;
  }
  this->m_lock.ptr_->AcquireExclusive(this->m_lock.ptr_, &exclusiveLock);
  v16 = (__int128)*desktopId;
  ptr = this->m_windowMoveManager.ptr_;
  v10 = ptr->__vftable;
  TickCount64 = GetTickCount64();
  v12 = ((__int64 (__fastcall *)(IVirtualDesktopWindowMoveManager *, HWND, __int128 *, ULONGLONG))v10->MoveWindow)(
          ptr,
          topLevelWindow,
          &v16,
          TickCount64);
  v6 = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x69u, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v12);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
  return v6;
}
