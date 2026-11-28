/*
 * XREFs of ?get_IsEnabled@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D6A50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800D6350 (-_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayScalingOverride::get_IsEnabled(
        SystemSettings::DataModel::DisplayScalingOverride *this,
        unsigned __int8 *a2)
{
  bool v4; // al
  unsigned __int8 v5; // bl
  bool v6; // al
  bool v7; // al
  bool v8; // al
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    DisplayDataSingletonBase::Lock(*((_QWORD *)this + 38), (__int64)&v12);
    SystemSettings::DataModel::DisplayScalingOverride::_Initialize(this, 0);
    v4 = *((_BYTE *)this + 283) == 0;
    *a2 = v4;
    v5 = 1;
    v6 = v4 && (unsigned __int64)((__int64)(*((_QWORD *)this + 33) - *((_QWORD *)this + 32)) >> 3) > 1;
    *a2 = v6;
    v7 = v6 && (!GetSystemMetrics(4096) || !GetSystemMetrics(8198));
    *a2 = v7;
    v8 = v7 && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 72LL))(*((_QWORD *)this + 38));
    *a2 = v8;
    if ( !v8
      || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 56LL))(*((_QWORD *)this + 38))
      || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 48LL))(*((_QWORD *)this + 38)) )
    {
      v5 = 0;
    }
    *a2 = v5;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD2,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
                           v9);
  }
  return result;
}
