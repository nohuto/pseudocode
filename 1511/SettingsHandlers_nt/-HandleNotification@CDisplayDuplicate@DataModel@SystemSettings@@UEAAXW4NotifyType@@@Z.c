/*
 * XREFs of ?HandleNotification@CDisplayDuplicate@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800C2360
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CDisplayDuplicate::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v4; // rdi
  _RTL_CRITICAL_SECTION *v5; // [rsp+50h] [rbp+18h] BYREF

  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, &v5);
  if ( !a2 || a2 == 2 )
  {
    *(_DWORD *)(a1 + 32) = dword_1803A1BD4;
    v4 = (RTL_SRWLOCK *)(a1 - 192);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_18028EEF8);
    goto LABEL_6;
  }
  if ( a2 == 5 )
  {
    v4 = (RTL_SRWLOCK *)(a1 - 192);
LABEL_6:
    (*((void (__fastcall **)(RTL_SRWLOCK *))v4->Ptr + 35))(v4);
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))v4->Ptr + 33))(v4, v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
}
