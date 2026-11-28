/*
 * XREFs of ??$CreateActivationFactory@VJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180019620
 * Callers:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x18008D95C (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 * Callees:
 *     ??0JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@QEAA@XZ @ 0x1800197B8 (--0JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ?Release@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800198D0 (-Release@-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Win.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180019920 (-AddRef@-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Wind.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<Windows::Internal::Shell::JumpView::JumpListBrokeredStatics>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *entry,
        const _GUID *riid,
        IUnknown **ppFactory)
{
  Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *v6; // rbx
  Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *v9; // rax
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *v10; // rax
  const _GUID *v11; // rcx
  int v12; // edi
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v14; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokeredStatics> activationFactory; // [rsp+28h] [rbp-10h]

  v6 = 0LL;
  v9 = (Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)operator new(0x40uLL, &std::nothrow);
  v14.buffer_ = v9;
  if ( v9 )
  {
    Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::JumpListBrokeredStatics(v9);
    v6 = (Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)v10;
    if ( v10 )
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v10);
    activationFactory.ptr_ = v6;
    if ( v6 )
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v6);
    if ( InlineIsEqualGUID(riid, &GUID_00000035_0000_0000_c000_000000000046) )
    {
      *ppFactory = v6;
    }
    else
    {
      if ( InlineIsEqualGUID(v11, &GUID_4a35d108_6b22_4d9f_be4f_66f682062751) )
      {
        *ppFactory = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,1,Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>;
        v12 = 0;
      }
      else
      {
        v12 = -2147467262;
      }
      if ( v12 < 0 )
        goto LABEL_13;
    }
    if ( (*(_BYTE *)flags & 4) == 0 )
      _InterlockedIncrement(&v6->refcount_);
    v6->flags_ = *flags;
    v6->entry_ = entry;
    v6 = 0LL;
    v12 = 0;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v14);
    v12 = -2147024882;
  }
LABEL_13:
  if ( v6 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v6);
  return (unsigned int)v12;
}
