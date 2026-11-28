/*
 * XREFs of ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x18008C0B0
 * Callers:
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180089240 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180089420 (-Invoke@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800740E4 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180086A14 (-DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180086B0C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180087980 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800879F8 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18015A558 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ @ 0x180226378 (-TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack(
        PVOID a1)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  SystemSettings::DataModel::CActivationStateSingleton *v2; // rbx
  _RTL_CRITICAL_SECTION *v3[3]; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+50h] [rbp+18h] BYREF
  int *v5; // [rsp+58h] [rbp+20h] BYREF

  v3[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v3[0] = &SystemSettings::DataModel::g_licensingDataLock;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v2 = Current;
  if ( Current && (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)Current + 40) >= 0 )
  {
    CProviderUtils::TriggerSynchronousRulesEvaluation();
    SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState(v2);
    SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState(v2);
    SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(v2);
    v4 = 0;
    v5 = &v4;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      (char *)v2 + 40,
      &v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v3);
}
