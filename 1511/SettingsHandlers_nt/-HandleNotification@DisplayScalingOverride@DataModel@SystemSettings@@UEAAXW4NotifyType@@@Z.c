/*
 * XREFs of ?HandleNotification@DisplayScalingOverride@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800D0540
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800D0D80 (-_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::DisplayScalingOverride::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v3; // rcx
  int v4; // ebx
  RTL_SRWLOCK *v5; // rcx
  const HSTRING__ *v6; // rdx
  _RTL_CRITICAL_SECTION *v7; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 >= 0 )
  {
    if ( a2 <= 2 || a2 == 13 )
    {
      v4 = *(_DWORD *)(a1 + 44);
      DisplayDataSingletonBase::Lock(*(_QWORD *)(a1 + 96), (__int64)&v7);
      SystemSettings::DataModel::DisplayScalingOverride::_Initialize(
        (SystemSettings::DataModel::DisplayScalingOverride *)(a1 - 184),
        1);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
      v5 = (RTL_SRWLOCK *)(a1 - 184);
      if ( v4 >= (int)((__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 3) )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_180303318);
        v6 = &stru_180303308;
      }
      else
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_180303308);
        v6 = &stru_180303318;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)v6);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_180303388);
      v3 = (RTL_SRWLOCK *)(a1 - 184);
    }
    else
    {
      if ( a2 != 15 )
        return;
      v3 = (RTL_SRWLOCK *)(a1 - 184);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18028EEF8);
  }
}
