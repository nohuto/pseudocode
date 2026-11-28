/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B0248
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AFD80 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     DllAddRef @ 0x1800B00B4 (DllAddRef.c)
 *     ?QueryInterface@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B00E0 (-QueryInterface@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@.c)
 *     ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800B00F0 (-Release@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Mi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveSplashScreenCF,IUnknown>(IUnknown **ppvObject)
{
  Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *v2; // rax
  Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *v3; // rbx
  HRESULT (__fastcall *QueryInterface)(IClassFactory *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *Release)(Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *); // rax

  *ppvObject = 0LL;
  v2 = (Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)operator new(0x28uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    LODWORD(v2[1].Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<6>,0,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,0,0>::IClassFactory::IUnknown::__vftable) = 0;
    v2->refcount_ = 1;
    v2->flags_ = 4;
    v2->Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<6>,0,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,0,0>::IClassFactory::IUnknown::__vftable = (Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>_vtbl *)CImmersiveSplashScreenCF::`vftable'{for `IClassFactory'};
    v2->Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<6>,0,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,0>::IImmersiveShellComponent::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CImmersiveSplashScreenCF::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,0>'};
    DllAddRef();
    QueryInterface = v3->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
      Interface = Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    (void **)ppvObject);
    else
      Interface = QueryInterface(v3, &GUID_00000000_0000_0000_c000_000000000046, (void **)ppvObject);
    v6 = Interface;
    if ( v3 )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *))v3->Release;
      if ( Release == Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
        Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v3);
      else
        Release(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
