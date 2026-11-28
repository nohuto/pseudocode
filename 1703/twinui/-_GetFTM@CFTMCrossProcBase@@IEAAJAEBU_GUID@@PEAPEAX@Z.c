/*
 * XREFs of ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C3BD0
 * Callers:
 *     ?DisconnectObject@CFTMCrossProcBase@@UEAAJK@Z @ 0x1804C3740 (-DisconnectObject@CFTMCrossProcBase@@UEAAJK@Z.c)
 *     ?GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1804C37A0 (-GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x1804C38F0 (-GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z.c)
 *     ?MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1804C39E0 (-MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000B5E8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CoCreateFreeThreadedMarshaler_0 @ 0x1800FEF1C (CoCreateFreeThreadedMarshaler_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFTMCrossProcBase::_GetFTM(CFTMCrossProcBase *this, IUnknown *ppv, void **riid)
{
  _RTL_SRWLOCK *p_srwlockFtm; // rdi
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkFTM; // rsi
  int v7; // ebx
  HRESULT FreeThreadedMarshaler_0; // ebx
  Microsoft::WRL::ComPtr<IUnknown> spunkFTM; // [rsp+48h] [rbp+10h] BYREF

  spunkFTM.ptr_ = ppv;
  *riid = 0LL;
  p_srwlockFtm = &this->_srwlockFtm;
  AcquireSRWLockShared(&this->_srwlockFtm);
  p_spunkFTM = &this->_spunkFTM;
  v7 = -(this->_spunkFTM.ptr_ == 0LL);
  ReleaseSRWLockShared(p_srwlockFtm);
  if ( v7 >= 0 )
    return (unsigned int)p_spunkFTM->ptr_->QueryInterface(
                           p_spunkFTM->ptr_,
                           &GUID_00000003_0000_0000_c000_000000000046,
                           riid);
  spunkFTM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkFTM);
  FreeThreadedMarshaler_0 = CoCreateFreeThreadedMarshaler_0(this, &spunkFTM.ptr_);
  if ( FreeThreadedMarshaler_0 >= 0 )
  {
    AcquireSRWLockExclusive(p_srwlockFtm);
    if ( p_spunkFTM->ptr_ )
      FreeThreadedMarshaler_0 = 0;
    else
      Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spunkFTM, &spunkFTM);
    ReleaseSRWLockExclusive(p_srwlockFtm);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkFTM);
  if ( FreeThreadedMarshaler_0 >= 0 )
    return (unsigned int)p_spunkFTM->ptr_->QueryInterface(
                           p_spunkFTM->ptr_,
                           &GUID_00000003_0000_0000_c000_000000000046,
                           riid);
  return (unsigned int)FreeThreadedMarshaler_0;
}
