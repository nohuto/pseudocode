/*
 * XREFs of ?GetValue@DisplayAutoBrightness@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800C9850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::DisplayAutoBrightness::GetValue(
        SystemSettings::DataModel::DisplayAutoBrightness *this)
{
  char v2; // di
  _BYTE *v3; // rcx
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+8h] BYREF

  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 30), (__int64)&v5);
  v2 = 0;
  v3 = (_BYTE *)*((_QWORD *)this + 30);
  if ( v3[168] )
    v2 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v3 + 208LL))(v3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return v2;
}
