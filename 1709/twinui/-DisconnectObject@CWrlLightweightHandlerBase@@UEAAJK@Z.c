/*
 * XREFs of ?DisconnectObject@CWrlLightweightHandlerBase@@UEAAJK@Z @ 0x18048D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BDBC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::DisconnectObject(
        CWrlLightweightHandlerBase *this,
        unsigned int dwReserved)
{
  IUnknown *v4; // rdx
  int StdMarshaler; // ebx
  Microsoft::WRL::ComPtr<IMarshal> spStdMarshaler; // [rsp+40h] [rbp+18h] BYREF

  spStdMarshaler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStdMarshaler);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v4, (void **)&spStdMarshaler.ptr_);
  if ( StdMarshaler >= 0 )
    StdMarshaler = spStdMarshaler.ptr_->DisconnectObject(spStdMarshaler.ptr_, dwReserved);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStdMarshaler);
  return (unsigned int)StdMarshaler;
}
