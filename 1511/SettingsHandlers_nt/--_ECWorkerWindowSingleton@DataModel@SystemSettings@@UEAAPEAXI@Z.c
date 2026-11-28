/*
 * XREFs of ??_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801AB800
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000B25C (--1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CWorkerWindowSingleton *__fastcall SystemSettings::DataModel::CWorkerWindowSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CWorkerWindowSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CWorkerWindowSingleton::~CWorkerWindowSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
