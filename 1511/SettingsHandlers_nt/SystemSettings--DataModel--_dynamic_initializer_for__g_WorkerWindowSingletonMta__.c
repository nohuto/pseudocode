/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__ @ 0x180001F40
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWorkerWindowSingleton@DataModel@SystemSettings@@QEAA@K@Z @ 0x180008740 (--0CWorkerWindowSingleton@DataModel@SystemSettings@@QEAA@K@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__()
{
  SystemSettings::DataModel::CWorkerWindowSingleton::CWorkerWindowSingleton(
    (SystemSettings::DataModel::CWorkerWindowSingleton *)&SystemSettings::DataModel::g_WorkerWindowSingletonMta,
    0x1000u);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__);
}
