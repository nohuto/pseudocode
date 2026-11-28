/*
 * XREFs of ??$MakeAndInitialize@VDesktopStoreRemediationHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18016D2C4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VDesktopStoreRemediationHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18016D9A0 (-CreateInstance@-$SimpleClassFactory@VDesktopStoreRemediationHandler@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803443D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFa.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopStoreRemediationHandler,IUnknown,>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutAnimationData> **result)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutAnimationData> *v2; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutAnimationData> *v3; // rbx
  unsigned int v4; // edi
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  const _GUID *v6; // rcx

  *result = 0LL;
  v2 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutAnimationData> *)operator new(0x10uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v2->refcount_ = 1;
    v2->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutAnimationData>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppActivationFailedHandler>::`vftable';
    if ( v5 )
      v5->IncrementObjectCount(v5);
    v3->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutAnimationData>_vtbl *)DesktopStoreRemediationHandler::`vftable';
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *result = v3;
      v3->AddRef(v3);
      v4 = 0;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_ba8e2d49_2e77_4442_bf1c_34c22bedf42e) )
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
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
