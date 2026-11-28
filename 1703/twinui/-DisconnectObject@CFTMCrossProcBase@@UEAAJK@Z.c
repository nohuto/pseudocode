/*
 * XREFs of ?DisconnectObject@CFTMCrossProcBase@@UEAAJK@Z @ 0x1804C3740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C3BD0 (-_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFTMCrossProcBase::DisconnectObject(CFTMCrossProcBase *this, unsigned int dwReserved)
{
  const _GUID *v4; // rdx
  int FTM; // ebx
  Microsoft::WRL::ComPtr<IMarshal> spFTM; // [rsp+40h] [rbp+18h] BYREF

  spFTM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFTM);
  FTM = CFTMCrossProcBase::_GetFTM(this, v4, (void **)&spFTM.ptr_);
  if ( FTM >= 0 )
    FTM = spFTM.ptr_->DisconnectObject(spFTM.ptr_, dwReserved);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFTM);
  return (unsigned int)FTM;
}
