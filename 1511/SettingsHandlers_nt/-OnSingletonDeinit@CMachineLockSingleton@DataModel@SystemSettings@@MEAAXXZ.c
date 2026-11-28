/*
 * XREFs of ?OnSingletonDeinit@CMachineLockSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801F2280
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
