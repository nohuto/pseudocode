/*
 * XREFs of ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x180341998
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180342630 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppItemPropertyStoreFactory@@QEAA@PEAUIShellItem@@@Z @ 0x180341FA4 (--0CAppItemPropertyStoreFactory@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803443D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFa.c)
 */

Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory> *__fastcall Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>(
        Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory> *result,
        IShellItem **<args_0>)
{
  CAppItemPropertyStoreFactory *v4; // rax
  CAppItemPropertyStoreFactory *v5; // rax
  CAppItemPropertyStoreFactory *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CAppItemPropertyStoreFactory *)operator new(0x18uLL, &std::nothrow);
  if ( v4 )
  {
    CAppItemPropertyStoreFactory::CAppItemPropertyStoreFactory(v4, *<args_0>);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutAnimationData> *)result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
