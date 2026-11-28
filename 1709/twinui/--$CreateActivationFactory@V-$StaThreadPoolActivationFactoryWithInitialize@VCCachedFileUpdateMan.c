/*
 * XREFs of ??$CreateActivationFactory@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18036FBF0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Z @ 0x180370024 (--$MakeAndInitialize@V-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *entry,
        const _GUID *riid,
        Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> **ppFactory)
{
  int v8; // ebx
  StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil> *v9; // rax
  StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil> *ptr; // rax
  Microsoft::WRL::ComPtr<StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil> > activationFactory; // [rsp+20h] [rbp-18h] BYREF

  *flags |= 4u;
  activationFactory.ptr_ = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>,StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>,>(&activationFactory.ptr_);
  if ( v8 < 0 )
    goto LABEL_7;
  if ( !InlineIsEqualGUID(riid, &GUID_00000035_0000_0000_c000_000000000046) )
  {
    v8 = -2147467262;
LABEL_7:
    ptr = activationFactory.ptr_;
    goto LABEL_8;
  }
  v9 = activationFactory.ptr_;
  *ppFactory = &activationFactory.ptr_->Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>;
  if ( (*(_BYTE *)flags & 4) == 0 )
  {
    _InterlockedIncrement(&v9->refcount_);
    v9 = activationFactory.ptr_;
  }
  v9->flags_ = *flags;
  v9->entry_ = entry;
  ptr = 0LL;
  v8 = 0;
LABEL_8:
  if ( ptr )
    ptr->Release(&ptr->Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>);
  return (unsigned int)v8;
}
