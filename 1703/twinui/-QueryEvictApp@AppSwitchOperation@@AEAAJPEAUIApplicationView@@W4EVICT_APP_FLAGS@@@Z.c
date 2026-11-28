/*
 * XREFs of ?QueryEvictApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180462608
 * Callers:
 *     ?EvictApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x1804620C0 (-EvictApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E1A94 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 *     ?_ConsolidateBuffers@CAppLayoutOperation@@IEAAJPEAUIAppLayoutItem@@@Z @ 0x1804E2040 (-_ConsolidateBuffers@CAppLayoutOperation@@IEAAJPEAUIAppLayoutItem@@@Z.c)
 */

__int64 __fastcall AppSwitchOperation::QueryEvictApp(
        AppSwitchOperation *this,
        IApplicationView *view,
        EVICT_APP_FLAGS flags)
{
  char v4; // r14
  HRESULT v6; // ebx
  unsigned int v7; // edx
  IAppLayoutBuilder *ptr; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int iAppToEvict; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> spBufferItem; // [rsp+68h] [rbp+20h] BYREF

  v4 = flags;
  v6 = this->_spAppLayoutNew.ptr_->FindViewItem(this->_spAppLayoutNew.ptr_, view, 0LL, &iAppToEvict);
  if ( v6 < 0 )
  {
    v7 = 333;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      v6);
    return (unsigned int)v6;
  }
  v6 = this->_spAppLayoutNew.ptr_->ReplaceView(this->_spAppLayoutNew.ptr_, view, 0LL);
  if ( v6 < 0 )
  {
    v7 = 336;
    goto LABEL_3;
  }
  CAppLayoutOperation::_AddAnimationData(
    &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1>,
    view,
    (APP_LAYOUT_ANIMATION_TYPE)(8 * (v4 & 1) + 2));
  if ( this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_BUFFER) > 1 )
  {
    spBufferItem.ptr_ = 0LL;
    ptr = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBufferItem);
    v10 = ptr->GetItem(ptr, iAppToEvict, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&spBufferItem.ptr_);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 343;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBufferItem);
      return (unsigned int)v6;
    }
    v10 = CAppLayoutOperation::_ConsolidateBuffers(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1>,
            spBufferItem.ptr_);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 344;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBufferItem);
  }
  return 0LL;
}
