/*
 * XREFs of ??_ECPCSystemProcessorSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019CB90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A9A4 (--1-$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
HSTRING *__fastcall SystemSettings::DataModel::CPCSystemProcessorSingleton::`vector deleting destructor'(
        HSTRING *this,
        char a2)
{
  WindowsDeleteString(this[23]);
  this[23] = 0LL;
  WindowsDeleteString(this[22]);
  this[22] = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
