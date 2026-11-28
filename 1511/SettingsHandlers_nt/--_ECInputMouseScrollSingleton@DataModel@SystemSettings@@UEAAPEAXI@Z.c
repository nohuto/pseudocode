/*
 * XREFs of ??_ECInputMouseScrollSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E4F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A9A4 (--1-$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInputMouseScrollSingleton *__fastcall SystemSettings::DataModel::CInputMouseScrollSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CInputMouseScrollSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
