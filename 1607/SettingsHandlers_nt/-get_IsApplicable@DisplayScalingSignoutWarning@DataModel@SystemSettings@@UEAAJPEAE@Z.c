/*
 * XREFs of ?get_IsApplicable@DisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D6920
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?DoesSystemDpiMatchCurrentMonitorDpi@DisplayScalingSignoutWarning@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D53FC (-DoesSystemDpiMatchCurrentMonitorDpi@DisplayScalingSignoutWarning@DataModel@SystemSettings@@AEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayScalingSignoutWarning::get_IsApplicable(
        SystemSettings::DataModel::DisplayScalingSignoutWarning *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // r8
  unsigned __int8 v5; // di
  bool v6; // al
  bool v7; // al
  __int64 *v8; // rcx
  __int64 v9; // rbx
  unsigned int v10; // eax
  unsigned __int8 v11; // al
  _RTL_CRITICAL_SECTION *v13; // [rsp+40h] [rbp+8h] BYREF

  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 30), (__int64)&v13);
  v4 = *(_BYTE *)(*((_QWORD *)this + 30) + 168LL);
  *a2 = v4;
  v5 = 1;
  v6 = v4 && (!GetSystemMetrics(4096) || !GetSystemMetrics(8198));
  *a2 = v6;
  v7 = v6
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 56LL))(*((_QWORD *)this + 30))
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 48LL))(*((_QWORD *)this + 30));
  *a2 = v7;
  v11 = 0;
  if ( v7 )
  {
    v8 = (__int64 *)*((_QWORD *)this + 30);
    v9 = *v8;
    v10 = (*(__int64 (__fastcall **)(__int64 *))(*v8 + 104))(v8);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(v9 + 96))(*((_QWORD *)this + 30), v10) )
      v11 = 1;
  }
  *a2 = v11;
  if ( !v11 || SystemSettings::DataModel::DisplayScalingSignoutWarning::DoesSystemDpiMatchCurrentMonitorDpi(this) )
    v5 = 0;
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return 0LL;
}
