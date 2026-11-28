/*
 * XREFs of ?get_IsEnabled@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CAE60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1800C0590 (-IsSessionRemoteable@@YAH_N@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayBrightness::get_IsEnabled(
        SystemSettings::DataModel::DisplayBrightness *this,
        bool *a2)
{
  _BYTE *v4; // rcx
  bool v5; // bl
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 45), (__int64)&v7);
  v4 = (_BYTE *)*((_QWORD *)this + 45);
  v5 = 0;
  if ( v4[168]
    && !(*(unsigned int (__fastcall **)(_BYTE *))(*(_QWORD *)v4 + 168LL))(v4)
    && !(unsigned int)IsSessionRemoteable()
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 184LL))(*((_QWORD *)this + 45)) )
  {
    v5 = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 200LL))(*((_QWORD *)this + 45)) != 0;
  }
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return 0LL;
}
