/*
 * XREFs of ??1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180016780
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__ @ 0x180047930 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__ @ 0x180047940 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__.c)
 *     ??_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D9010 (--_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::~CWorkerWindowSingleton(
        SystemSettings::DataModel::CWorkerWindowSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)this + 184);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::~CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>(this);
}
