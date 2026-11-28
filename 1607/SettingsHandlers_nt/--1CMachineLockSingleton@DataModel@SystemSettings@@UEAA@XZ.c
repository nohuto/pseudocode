/*
 * XREFs of ??1CMachineLockSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180015840
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MachineLockSingleton__ @ 0x180047A00 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_MachineLockSingleton__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801AB94C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMachineLockSingleton::~CMachineLockSingleton(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  void *v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  v2 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>(this);
}
