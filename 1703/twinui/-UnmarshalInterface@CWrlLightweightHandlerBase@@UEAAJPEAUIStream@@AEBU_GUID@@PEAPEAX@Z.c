/*
 * XREFs of ?UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C3DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073F08 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::UnmarshalInterface(
        CWrlLightweightHandlerBase *this,
        IStream *pstm,
        const _GUID *riid,
        void **ppv)
{
  IUnknown *v8; // rdx
  int StdMarshaler; // ebx
  Microsoft::WRL::ComPtr<IMarshal> spStdMarshaler; // [rsp+58h] [rbp+20h] BYREF

  *ppv = 0LL;
  spStdMarshaler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStdMarshaler);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v8, (void **)&spStdMarshaler.ptr_);
  if ( StdMarshaler >= 0 )
    StdMarshaler = spStdMarshaler.ptr_->UnmarshalInterface(spStdMarshaler.ptr_, pstm, riid, ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStdMarshaler);
  return (unsigned int)StdMarshaler;
}
