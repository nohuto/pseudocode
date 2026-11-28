/*
 * XREFs of ?SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18021FB0C
 * Callers:
 *     ?SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18021FBA0 (-SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1800655A0 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x18022222C (-_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_IsPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x180222264 (-_IsPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMachineLockSingleton::SetPasswordOnWakeRequired(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  int InitResultWait; // ebx
  __int64 v2; // rbx

  if ( SystemSettings::DataModel::CMachineLockSingleton::_IsPasswordOnWakeObjectNeeded((SystemSettings::DataModel::CMachineLockSingleton *)&SystemSettings::DataModel::g_MachineLockSingleton) )
    InitResultWait = SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
  else
    InitResultWait = -2147467259;
  if ( InitResultWait >= 0 )
  {
    v2 = qword_180451750;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    InitResultWait = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(
                       v2,
                       1LL,
                       unk_18045175A);
    if ( InitResultWait >= 0 )
      unk_180451758 = SystemSettings::DataModel::CMachineLockSingleton::_IsPasswordOnWakeRequired((SystemSettings::DataModel::CMachineLockSingleton *)&SystemSettings::DataModel::g_MachineLockSingleton);
  }
  return (unsigned int)InitResultWait;
}
