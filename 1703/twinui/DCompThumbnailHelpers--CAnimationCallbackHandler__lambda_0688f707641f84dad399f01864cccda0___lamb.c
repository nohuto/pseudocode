/*
 * XREFs of DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_0688f707641f84dad399f01864cccda0___lambda_b0b710aa7dd78fb14938fbcb95e31413___::OnStoryboardStatusChanged @ 0x18033AD70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F64DC (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F652C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator() @ 0x18033A3A0 (_lambda_b0b710aa7dd78fb14938fbcb95e31413_--operator().c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_0688f707641f84dad399f01864cccda0___lambda_b0b710aa7dd78fb14938fbcb95e31413___::OnStoryboardStatusChanged(
        IUIAnimationStoryboard2 *pStoryboard,
        __int64 newStatus,
        __MIDL___MIDL_itf_UIAnimation_0000_0002_0001 __formal)
{
  IUIAnimationStoryboard2_vtbl *v5; // rcx
  IUIAnimationStoryboard2_vtbl *v6; // rcx
  void (*v7)(void); // rax
  IUIAnimationStoryboard2_vtbl *v8; // rcx
  Microsoft::WRL::ComPtr<IUnknown> spExtraDataUnknown; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+28h] [rbp-10h] BYREF

  if ( __formal != UI_ANIMATION_STORYBOARD_SCHEDULED )
  {
    if ( __formal == UI_ANIMATION_STORYBOARD_FINISHED )
    {
      lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()((unsigned int *)&pStoryboard[3]);
      v6 = pStoryboard[5].__vftable;
      if ( !v6 )
        return 0LL;
      v7 = (void (*)(void))*((_QWORD *)v6->QueryInterface + 6);
    }
    else
    {
      if ( ((__formal - 2) & 0xFFFFFFFD) != 0 )
        return 0LL;
      v8 = pStoryboard[5].__vftable;
      if ( !v8 )
        return 0LL;
      v7 = (void (*)(void))*((_QWORD *)v8->QueryInterface + 7);
    }
    v7();
    return 0LL;
  }
  spExtraDataUnknown.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spExtraDataUnknown);
  if ( (*(int (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IUnknown> *, _QWORD))(*(_QWORD *)newStatus + 136LL))(
         newStatus,
         &spExtraDataUnknown,
         0LL) >= 0 )
  {
    spExtraData.ptr_ = 0LL;
    if ( Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
           &spExtraDataUnknown,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> >)&spExtraData) >= 0 )
      spExtraData.ptr_->HasAnimatedTransitions(spExtraData.ptr_);
    Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&spExtraData);
  }
  v5 = pStoryboard[5].__vftable;
  if ( v5 )
    (*((void (__fastcall **)(IUIAnimationStoryboard2_vtbl *))v5->QueryInterface + 5))(v5);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spExtraDataUnknown);
  return 0LL;
}
