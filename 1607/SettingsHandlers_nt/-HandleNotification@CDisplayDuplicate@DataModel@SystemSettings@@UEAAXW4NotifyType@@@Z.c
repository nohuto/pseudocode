/*
 * XREFs of ?HandleNotification@CDisplayDuplicate@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BECD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CDisplayDuplicate::HandleNotification(__int64 a1, int a2)
{
  __int64 v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // [rsp+50h] [rbp+18h] BYREF

  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, &v5);
  if ( !a2 || a2 == 2 )
  {
    v4 = a1 - 208;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_180344A18);
    goto LABEL_6;
  }
  if ( a2 == 5 )
  {
    v4 = a1 - 208;
LABEL_6:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 280LL))(v4);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 264LL))(v4, v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
}
