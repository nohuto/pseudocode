/*
 * XREFs of ??_E?$CSingletonHelper@H@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E8830
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@H@DataModel@SystemSettings@@UEAA@XZ @ 0x18000BADC (--1-$CSingletonHelper@H@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<int>::`vector deleting destructor'(void *a1, char a2)
{
  SystemSettings::DataModel::CSingletonHelper<int>::~CSingletonHelper<int>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
