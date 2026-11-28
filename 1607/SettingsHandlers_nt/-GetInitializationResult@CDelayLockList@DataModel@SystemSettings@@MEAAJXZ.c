/*
 * XREFs of ?GetInitializationResult@CDelayLockList@DataModel@SystemSettings@@MEAAJXZ @ 0x18021ED90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDelayLockList::GetInitializationResult(
        SystemSettings::DataModel::CDelayLockList *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton) < 0
    || (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton) < 0 )
  {
    return (unsigned int)-2147483638;
  }
  return v1;
}
