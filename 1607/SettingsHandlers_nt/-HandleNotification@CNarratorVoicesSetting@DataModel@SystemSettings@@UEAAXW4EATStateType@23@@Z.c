/*
 * XREFs of ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18006A020
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18006A9D8 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification(__int64 a1)
{
  __int64 v2; // rbp
  RTL_SRWLOCK *v3; // rdi
  bool v4; // bl
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+50h] [rbp+18h] BYREF

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), 1, 1) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)(a1 + 80), &v6);
    v2 = *(_QWORD *)(a1 + 40);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    if ( (int)SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                (SystemSettings::DataModel::CNarratorVoicesSetting *)(a1 - 208),
                0LL) >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)(a1 + 80), &v5);
      v4 = v2 != *(_QWORD *)(a1 + 40);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
      if ( v4 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  }
}
