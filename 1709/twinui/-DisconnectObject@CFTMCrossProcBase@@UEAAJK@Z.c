/*
 * XREFs of ?DisconnectObject@CFTMCrossProcBase@@UEAAJK@Z @ 0x18048CED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048D378 (-_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFTMCrossProcBase::DisconnectObject(CFTMCrossProcBase *this, unsigned int dwReserved)
{
  const _GUID *v4; // rdx
  int FTM; // ebx
  Microsoft::WRL::ComPtr<IMarshal> spFTM; // [rsp+40h] [rbp+18h] BYREF

  spFTM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFTM);
  FTM = CFTMCrossProcBase::_GetFTM(this, v4, (void **)&spFTM.ptr_);
  if ( FTM >= 0 )
    FTM = spFTM.ptr_->DisconnectObject(spFTM.ptr_, dwReserved);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFTM);
  return (unsigned int)FTM;
}
