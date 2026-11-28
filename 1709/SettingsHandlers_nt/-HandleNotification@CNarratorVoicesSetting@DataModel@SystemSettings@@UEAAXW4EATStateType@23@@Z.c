/*
 * XREFs of ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007BFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007CA30 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification(__int64 a1)
{
  __int64 v2; // rbp
  SystemSettings::DataModel::CSettingBase *v3; // rsi
  __int64 v4; // rbx
  RTL_SRWLOCK *v5; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+60h] [rbp+18h] BYREF

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), 1, 1) )
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 80));
    v6 = (RTL_SRWLOCK *)(a1 + 80);
    v2 = *(_QWORD *)(a1 + 40);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
    if ( (int)SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                (SystemSettings::DataModel::CNarratorVoicesSetting *)(a1 - 224),
                0LL) >= 0 )
    {
      AcquireSRWLockShared((PSRWLOCK)(a1 + 80));
      v5 = (RTL_SRWLOCK *)(a1 + 80);
      v4 = *(_QWORD *)(a1 + 40);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
      if ( v2 != v4 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  }
}
