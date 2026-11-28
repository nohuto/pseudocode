/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@@Z @ 0x1803CA718
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CA8B0 (-CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@@Z @ 0x1803CABC8 (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOper.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *>(
        RemoteAppPrivilegedOperationBroker **ppvObject,
        IPrivilegedPresentationOperations **arg1)
{
  RemoteAppPrivilegedOperationBroker *v4; // rax
  RemoteAppPrivilegedOperationBroker *v5; // rbx
  int v6; // edi
  Microsoft::WRL::Details::ModuleBase *v7; // rcx
  Microsoft::WRL::ComPtr<RemoteAppPrivilegedOperationBroker> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<RemoteAppPrivilegedOperationBroker> allocator; // [rsp+40h] [rbp+18h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (RemoteAppPrivilegedOperationBroker *)operator new(0x18uLL, &std::nothrow);
  allocator.buffer_ = v4;
  v5 = v4;
  if ( v4 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v4->refcount_ = 1;
    v4->__vftable = (RemoteAppPrivilegedOperationBroker_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppPrivilegedOperationBroker,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v7 )
      v7->IncrementObjectCount(v7);
    object.ptr_ = v5;
    v5->__vftable = (RemoteAppPrivilegedOperationBroker_vtbl *)RemoteAppPrivilegedOperationBroker::`vftable';
    v5->_spPresentationOperations.ptr_ = 0LL;
    v6 = RemoteAppPrivilegedOperationBroker::RuntimeClassInitialize(v5, *arg1);
    if ( v6 >= 0 )
    {
      if ( v5 )
        v5->AddRef(v5);
      *ppvObject = v5;
      v6 = 0;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v6;
}
