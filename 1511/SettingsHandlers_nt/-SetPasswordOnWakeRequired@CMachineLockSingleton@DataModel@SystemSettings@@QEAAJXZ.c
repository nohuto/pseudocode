/*
 * XREFs of ?SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F266C
 * Callers:
 *     ?SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801F2710 (-SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x18002B394 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4C84 (-_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_IsPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4CBC (-_IsPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMachineLockSingleton::SetPasswordOnWakeRequired(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  int InitResultWait; // ebx
  __int64 v2; // rsi

  if ( SystemSettings::DataModel::CMachineLockSingleton::_IsPasswordOnWakeObjectNeeded((SystemSettings::DataModel::CMachineLockSingleton *)&SystemSettings::DataModel::g_MachineLockSingleton) )
    InitResultWait = SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
  else
    InitResultWait = -2147467259;
  if ( InitResultWait >= 0 )
  {
    v2 = qword_1803A56D0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    InitResultWait = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(
                       v2,
                       1LL,
                       unk_1803A56DA);
    if ( InitResultWait >= 0 )
      unk_1803A56D8 = SystemSettings::DataModel::CMachineLockSingleton::_IsPasswordOnWakeRequired((SystemSettings::DataModel::CMachineLockSingleton *)&SystemSettings::DataModel::g_MachineLockSingleton);
  }
  return (unsigned int)InitResultWait;
}
