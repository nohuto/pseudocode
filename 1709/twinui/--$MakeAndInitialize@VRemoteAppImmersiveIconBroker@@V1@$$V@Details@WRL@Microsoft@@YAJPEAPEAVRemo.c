/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z @ 0x1803950A0
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180395340 (-CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ @ 0x1803958CC (-RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>(
        RemoteAppImmersiveIconBroker **result)
{
  RemoteAppImmersiveIconBroker *v2; // rax
  RemoteAppImmersiveIconBroker *v3; // rbx
  int v4; // edi
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  Microsoft::WRL::ComPtr<RemoteAppImmersiveIconBroker> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<RemoteAppImmersiveIconBroker> allocator; // [rsp+38h] [rbp+10h]

  *result = 0LL;
  v2 = (RemoteAppImmersiveIconBroker *)operator new(0x18uLL, &std::nothrow);
  allocator.buffer_ = v2;
  v3 = v2;
  if ( v2 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v2->refcount_ = 1;
    v2->__vftable = (RemoteAppImmersiveIconBroker_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppImmersiveIconBroker>::`vftable';
    if ( v5 )
      v5->IncrementObjectCount(v5);
    object.ptr_ = v3;
    v3->__vftable = (RemoteAppImmersiveIconBroker_vtbl *)RemoteAppImmersiveIconBroker::`vftable';
    v4 = RemoteAppImmersiveIconBroker::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
    {
      if ( v3 )
        v3->AddRef(v3);
      *result = v3;
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
