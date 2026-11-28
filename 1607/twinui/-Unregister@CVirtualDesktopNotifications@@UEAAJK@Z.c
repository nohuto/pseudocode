/*
 * XREFs of ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800BCE60
 * Callers:
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister @ 0x18014B390 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Unregister.c)
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x1800E6280 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1801480F0 (-AcquireShared@CVirtualDesktopLock@@UEAA-AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopNotifications::Unregister(CVirtualDesktopNotifications *this, unsigned int a2)
{
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64, char *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 5);
  v5 = *(void (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(v4, &v10);
  else
    v5(v4, &v10);
  v6 = CGITRegistrationList::Unregister((CVirtualDesktopNotifications *)((char *)this + 48), a2);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)v6,
      -2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v10);
  return v7;
}
