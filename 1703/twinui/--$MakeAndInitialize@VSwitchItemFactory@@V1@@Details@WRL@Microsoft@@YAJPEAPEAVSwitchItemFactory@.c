/*
 * XREFs of ??$MakeAndInitialize@VSwitchItemFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFactory@@@Z @ 0x1800F11A0
 * Callers:
 *     ?SwitchItemFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0B44 (-SwitchItemFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F1768 (-InternalRelease@-$ComPtr@VSwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SwitchItemFactory,SwitchItemFactory>(
        SwitchItemFactory **ppvObject)
{
  unsigned int v1; // edi
  SwitchItemFactory *v3; // rax
  SwitchItemFactory *v4; // rbx
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  Microsoft::WRL::ComPtr<SwitchItemFactory> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<SwitchItemFactory> allocator; // [rsp+38h] [rbp+10h]

  v1 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v3 = (SwitchItemFactory *)operator new(0x10uLL, &std::nothrow);
  allocator.buffer_ = v3;
  v4 = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v3->refcount_ = 1;
    v3->__vftable = (SwitchItemFactory_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISwitchItemFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v5 )
      v5->IncrementObjectCount(v5);
    object.ptr_ = v4;
    v4->__vftable = (SwitchItemFactory_vtbl *)SwitchItemFactory::`vftable';
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v4);
    *ppvObject = v4;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SwitchItemFactory>::InternalRelease(&object);
  return v1;
}
