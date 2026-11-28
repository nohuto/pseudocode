/*
 * XREFs of _lambda_8e1819e3af7f67a125f3195a55cb4199_::operator() @ 0x1800CEAC0
 * Callers:
 *     ?Run@?$functor_wrapper_void@AEAV_lambda_8e1819e3af7f67a125f3195a55cb4199_@@@details@wil@@UEAAJXZ @ 0x1800D1C20 (-Run@-$functor_wrapper_void@AEAV_lambda_8e1819e3af7f67a125f3195a55cb4199_@@@details@wil@@UEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?DoesCurrentMonitorHaveSingleTarget@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800CF728 (-DoesCurrentMonitorHaveSingleTarget@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA_NXZ.c)
 *     ?Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D02FC (-Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_8e1819e3af7f67a125f3195a55cb4199_::operator()(__int64 a1)
{
  bool **v2; // rax
  bool *v3; // rdx
  char v4; // di
  bool v5; // al
  bool v6; // dl
  char **v7; // rax
  _RTL_CRITICAL_SECTION *v8; // [rsp+40h] [rbp+8h] BYREF

  DisplayDataSingletonBase::Lock(*(_QWORD *)(*(_QWORD *)a1 + 232LL), (__int64)&v8);
  SystemSettings::DataModel::DisplayColorProfileBase::Initialize(*(SystemSettings::DataModel::DisplayColorProfileBase **)a1);
  ***(_BYTE ***)(a1 + 8) = GetSystemMetrics(4096) == 0;
  v2 = *(bool ***)(a1 + 8);
  v3 = *v2;
  v4 = 1;
  v5 = **v2 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 232LL) + 168LL);
  *v3 = v5;
  v6 = ***(_BYTE ***)(a1 + 8)
    && SystemSettings::DataModel::DisplayColorProfileBase::DoesCurrentMonitorHaveSingleTarget(*(SystemSettings::DataModel::DisplayColorProfileBase **)a1);
  ***(_BYTE ***)(a1 + 8) = v6;
  v7 = *(char ***)(a1 + 8);
  if ( !**v7 || *(_DWORD *)(*(_QWORD *)a1 + 264LL) == -1 )
    v4 = 0;
  **v7 = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
}
