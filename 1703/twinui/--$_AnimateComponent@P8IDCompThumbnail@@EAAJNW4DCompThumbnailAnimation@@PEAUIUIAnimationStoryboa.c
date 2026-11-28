/*
 * XREFs of ??$_AnimateComponent@P8IDCompThumbnail@@EAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@ZNW42@PEAU3@@CSwitchItemElement@@IEAAJW4SwitchItemComponent@@P8IDCompThumbnail@@EAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@ZN12@Z @ 0x18032785C
 * Callers:
 *     ?SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180327FE0 (-SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_9IImmersiveWindowMessageService@@$BCA@AA @ 0x180138800 (--_9IImmersiveWindowMessageService@@$BCA@AA.c)
 */

__int64 __fastcall CSwitchItemElement::_AnimateComponent<long (IDCompThumbnail::*)(double,enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *),double,enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *>(
        CSwitchItemElement *this,
        IVirtualDesktop *component,
        IDCompThumbnail *<args_0>,
        long double <args_1>,
        DCompThumbnailAnimation <args_2>)
{
  IDCompThumbnail *v6; // rcx
  HRESULT v7; // eax
  unsigned int v8; // edi
  IMultitaskingViewElement *v10; // rcx
  IVirtualDesktop *v11; // rdx
  HRESULT v12; // eax
  unsigned int v13; // ebx
  IMultitaskingViewElement *ptr; // rcx
  IVirtualDesktop *v15; // rdx
  HRESULT v16; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompThumbnail> closeButtonRoot; // [rsp+50h] [rbp+18h] BYREF

  closeButtonRoot.ptr_ = <args_0>;
  if ( !(_DWORD)component )
  {
    ptr = this->_spThumbnailButton.ptr_;
    if ( ptr )
    {
      ptr->GetRootThumbnail(ptr, &closeButtonRoot);
      v16 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(
              (IVirtualDesktopNotification *)closeButtonRoot.ptr_,
              v15,
              (IVirtualDesktop *)(unsigned int)<args_2>);
      v13 = v16;
      if ( v16 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x179u,
          "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
          v16);
      goto LABEL_15;
    }
    return 0LL;
  }
  if ( (_DWORD)component != 1 )
    return 0LL;
  v6 = this->_spLabel.ptr_;
  if ( v6 )
  {
    v7 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(
           (IVirtualDesktopNotification *)v6,
           component,
           (IVirtualDesktop *)(unsigned int)<args_2>);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x17Fu,
        "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        v7);
      return v8;
    }
  }
  v10 = this->_spCloseButton.ptr_;
  if ( !v10 )
    return 0LL;
  v10->GetRootThumbnail(v10, &closeButtonRoot);
  if ( !closeButtonRoot.ptr_
    || (v12 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(
                (IVirtualDesktopNotification *)closeButtonRoot.ptr_,
                v11,
                (IVirtualDesktop *)(unsigned int)<args_2>),
        v13 = v12,
        v12 >= 0) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&closeButtonRoot);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x187u,
    "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
    v12);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&closeButtonRoot);
  return v13;
}
