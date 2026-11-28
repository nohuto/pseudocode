/*
 * XREFs of ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x180075630
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x180073B20 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800753C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180075430 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     DSA_Clone @ 0x1800AE3D0 (DSA_Clone.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandIDArray::s_CreateInstance(
        _DSA *const hdsa,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **ppArray)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v2; // rbx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v5; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v6; // rdi
  Microsoft::WRL::Details::ModuleBase *v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  _DSA *v10; // rax
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax

  *ppArray = 0LL;
  v2 = 0LL;
  v5 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)operator new(0x18uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v5->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)IPendingAppLaunches::`vftable';
    v5->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBandIDArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v5->refcount_ = 1;
    if ( v7 )
      v7->IncrementObjectCount(v7);
    v6->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)CBandIDArray::`vftable';
    v6[1].__vftable = 0LL;
    v2 = v6;
    v8 = 0;
  }
  else
  {
    v8 = -1;
  }
  if ( v8 == -1 )
  {
    v9 = -2147024882;
  }
  else
  {
    v10 = DSA_Clone(hdsa);
    v2[1].__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)v10;
    v9 = v10 == 0LL ? 0x8007000E : 0;
    if ( v10 )
    {
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **))v2->QueryInterface;
      if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          v2,
          &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e,
          ppArray);
      else
        QueryInterface(v2, &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e, ppArray);
    }
  }
  if ( v2 )
  {
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v2->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      Release(v2);
  }
  return v9;
}
