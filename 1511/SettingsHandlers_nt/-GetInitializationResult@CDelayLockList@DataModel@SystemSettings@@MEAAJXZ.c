/*
 * XREFs of ?GetInitializationResult@CDelayLockList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801F1920
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDelayLockList::GetInitializationResult(
        SystemSettings::DataModel::CDelayLockList *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (unsigned int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton) )
    return (unsigned int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton) != 0;
  return v1;
}
