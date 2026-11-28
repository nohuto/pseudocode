/*
 * XREFs of ?_Cleanup@CMachineLockSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x18004D764
 * Callers:
 *     ?OnSingletonDeinit@CMachineLockSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18021F750 (-OnSingletonDeinit@CMachineLockSingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801AB94C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMachineLockSingleton::_Cleanup(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  *((_DWORD *)this + 46) = 0;
  *((_BYTE *)this + 188) = 0;
}
