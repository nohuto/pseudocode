/*
 * XREFs of ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1803762F8
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180376F40 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D380 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppItemPropertyStoreFactory@@QEAA@PEAUIShellItem@@@Z @ 0x180376918 (--0CAppItemPropertyStoreFactory@@QEAA@PEAUIShellItem@@@Z.c)
 */

Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory> *__fastcall Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>(
        Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory> *result,
        IShellItem **arg1)
{
  CAppItemPropertyStoreFactory *v4; // rax
  CAppItemPropertyStoreFactory *v5; // rax
  CAppItemPropertyStoreFactory *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CAppItemPropertyStoreFactory *)operator new(0x18uLL, &std::nothrow);
  if ( v4 )
  {
    CAppItemPropertyStoreFactory::CAppItemPropertyStoreFactory(v4, *arg1);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
