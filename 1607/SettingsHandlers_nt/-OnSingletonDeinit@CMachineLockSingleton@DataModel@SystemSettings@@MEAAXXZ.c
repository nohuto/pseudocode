/*
 * XREFs of ?OnSingletonDeinit@CMachineLockSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18021F750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CMachineLockSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  SystemSettings::DataModel::CMachineLockSingleton::_Cleanup(this);
}
