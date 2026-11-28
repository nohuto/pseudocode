/*
 * XREFs of ??_ECMachineLockSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18021EAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ @ 0x1800158D4 (--1-$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801AB94C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

SystemSettings::DataModel::CMachineLockSingleton *__fastcall SystemSettings::DataModel::CMachineLockSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CMachineLockSingleton *this,
        char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  v4 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v4);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
