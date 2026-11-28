/*
 * XREFs of ??_E?$CSingletonHelper@I@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802304B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@I@DataModel@SystemSettings@@UEAA@XZ @ 0x180230384 (--1-$CSingletonHelper@I@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<unsigned int>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned int>::~CSingletonHelper<unsigned int>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
