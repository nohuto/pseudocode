/*
 * XREFs of ?HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ @ 0x1802F94CC
 * Callers:
 *     ?GameBarTerminationCallback@@YAXPEAXE@Z @ 0x1802F94B0 (-GameBarTerminationCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall GameBarWatchDog::HandleGameBarTermination(GameBarWatchDog *this)
{
  __int64 v2; // rbx
  void *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 8, (__int64)&v4);
  *((_DWORD *)this + 16) = 0;
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    UnregisterWait(v3);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *((_QWORD *)this + 6) )
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 6);
  if ( *((_QWORD *)this + 9) )
  {
    v2 = *((_QWORD *)this + 9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
