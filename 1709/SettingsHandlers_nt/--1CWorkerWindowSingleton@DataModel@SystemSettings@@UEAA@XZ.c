/*
 * XREFs of ??1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180014654
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__ @ 0x180045F50 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__ @ 0x180045F60 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__.c)
 *     ??_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019D1E0 (--_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::~CWorkerWindowSingleton(
        SystemSettings::DataModel::CWorkerWindowSingleton *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  v2 = (char *)*((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
