/*
 * XREFs of ??$_AnimateComponent@P8IDCompThumbnail@@EAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@ZW42@PEAU3@@CSwitchItemElement@@IEAAJW4SwitchItemComponent@@P8IDCompThumbnail@@EAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z12@Z @ 0x1802FABF4
 * Callers:
 *     ?AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1802FAD70 (-AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??_9IDCompThumbnail@@$BHI@AA @ 0x180107EDC (--_9IDCompThumbnail@@$BHI@AA.c)
 */

__int64 __fastcall CSwitchItemElement::_AnimateComponent<long (IDCompThumbnail::*)(enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *),enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *>(
        CSwitchItemElement *this,
        SwitchItemComponent component,
        IDCompThumbnail *<args_0>,
        DCompThumbnailAnimation <args_1>)
{
  IDCompThumbnail *v5; // rcx
  HRESULT v6; // eax
  unsigned int v7; // edi
  IMultitaskingViewElement *v9; // rcx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  IMultitaskingViewElement *ptr; // rcx
  HRESULT v13; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompThumbnail> closeButtonRoot; // [rsp+40h] [rbp+18h] BYREF

  closeButtonRoot.ptr_ = <args_0>;
  if ( component == Thumbnail )
  {
    ptr = this->_spThumbnailButton.ptr_;
    if ( ptr )
    {
      ptr->GetRootThumbnail(ptr, &closeButtonRoot);
      v13 =  IDCompThumbnail::`vcall'{120,{flat}}((__int64)closeButtonRoot.ptr_);
      v11 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x179u,
          "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
          v13);
      goto LABEL_15;
    }
    return 0LL;
  }
  if ( component != Chrome )
    return 0LL;
  v5 = this->_spLabel.ptr_;
  if ( v5 )
  {
    v6 =  IDCompThumbnail::`vcall'{120,{flat}}((__int64)v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x17Fu,
        "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        v6);
      return v7;
    }
  }
  v9 = this->_spCloseButton.ptr_;
  if ( !v9 )
    return 0LL;
  v9->GetRootThumbnail(v9, &closeButtonRoot);
  if ( !closeButtonRoot.ptr_
    || (v10 =  IDCompThumbnail::`vcall'{120,{flat}}((__int64)closeButtonRoot.ptr_), v11 = v10, v10 >= 0) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&closeButtonRoot);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x187u,
    "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
    v10);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&closeButtonRoot);
  return v11;
}
