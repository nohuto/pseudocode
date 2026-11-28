/*
 * XREFs of ?GetInitResult@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180184350
 * Callers:
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180184B30 (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180184C44 (-_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180198540 (-BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioL.c)
 *     ?OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x180199770 (-OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@P.c)
 *     ?OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_CHANGE_REASON@@@Z @ 0x180199A70 (-OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_.c)
 *     ?OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x180199C30 (-OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x180199EF0 (-OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE.c)
 *     ?SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18019A200 (-SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::GetInitResult(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  int v3; // ebx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v5 = v1;
  v3 = *(_DWORD *)(a1 + 160);
  if ( v3 < 0 )
    *(_BYTE *)(a1 + 41) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return (unsigned int)v3;
}
