/*
 * XREFs of ??$MakeAndInitialize@VDesktopAppXImmersiveBrokerInterop@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801DD18C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VDesktopAppXImmersiveBrokerInterop@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DDC60 (-CreateInstance@-$SimpleClassFactory@VDesktopAppXImmersiveBrokerInterop@@$0A@@WRL@Microsoft@@UEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180184D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_180184D60.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopAppXImmersiveBrokerInterop,IUnknown,>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> **result)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *v2; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *v3; // rbx
  unsigned int v4; // edi
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  const _GUID *v6; // rcx

  *result = 0LL;
  v2 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *)operator new(0x10uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v2->refcount_ = 1;
    v2->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDesktopAppXImmersiveBrokerInterop>::`vftable';
    if ( v5 )
      v5->IncrementObjectCount(v5);
    v3->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum>_vtbl *)DesktopAppXImmersiveBrokerInterop::`vftable';
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *result = v3;
      v3->AddRef(v3);
      v4 = 0;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_fb3e8672_4384_4345_8552_7d63b6485bf4) )
    {
      *result = v3;
      v4 = 0;
      v3->AddRef(v3);
    }
    else
    {
      v4 = -2147467262;
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
