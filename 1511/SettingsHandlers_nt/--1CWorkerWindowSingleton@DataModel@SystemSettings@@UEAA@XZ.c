/*
 * XREFs of ??1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000B25C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__ @ 0x180018970 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__ @ 0x180018980 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__.c)
 *     ??_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801AB800 (--_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002D854 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::~CWorkerWindowSingleton(
        SystemSettings::DataModel::CWorkerWindowSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)this + 184);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::~CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>(this);
}
