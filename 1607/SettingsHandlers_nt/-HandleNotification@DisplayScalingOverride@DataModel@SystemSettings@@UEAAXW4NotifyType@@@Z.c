/*
 * XREFs of ?HandleNotification@DisplayScalingOverride@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800D58A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800D6350 (-_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::DisplayScalingOverride::HandleNotification(
        __int64 a1,
        int a2,
        __int64 a3,
        const char *a4)
{
  RTL_SRWLOCK *v5; // rcx
  int v6; // ebx
  RTL_SRWLOCK *v7; // rcx
  const HSTRING__ *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v10; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    if ( a2 >= 0 )
    {
      if ( a2 <= 2 || a2 == 13 )
      {
        v6 = *(_DWORD *)(a1 + 44);
        DisplayDataSingletonBase::Lock(*(_QWORD *)(a1 + 104), (__int64)&v10);
        SystemSettings::DataModel::DisplayScalingOverride::_Initialize(
          (SystemSettings::DataModel::DisplayScalingOverride *)(a1 - 200),
          1);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
        v7 = (RTL_SRWLOCK *)(a1 - 200);
        if ( v6 >= (int)((__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 3) )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_1803937A8);
          v8 = &stru_1803931C0;
        }
        else
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_1803931C0);
          v8 = &stru_1803937A8;
        }
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)v8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)(a1 - 200),
          (const WCHAR *)&stru_1803937C0);
        v5 = (RTL_SRWLOCK *)(a1 - 200);
      }
      else
      {
        if ( a2 != 14 )
          return;
        v5 = (RTL_SRWLOCK *)(a1 - 200);
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_180344A18);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1C1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
      a4);
  }
}
