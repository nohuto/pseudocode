/*
 * XREFs of ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x180462EC4
 * Callers:
 *     ?ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ArrangementAction@@@Z @ 0x180462CD0 (-ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ArrangementAction@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?QueryReplaceView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x180463100 (-QueryReplaceView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PE.c)
 *     ?QuerySnapView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x180463238 (-QuerySnapView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4.c)
 *     ?_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E2A3C (-_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E306C (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 */

__int64 __fastcall WindowArrangementOperation::QueryArrangeView(
        WindowArrangementOperation *this,
        IApplicationView *view,
        ArrangementAction action,
        FinalizeLayoutFlags *flags)
{
  FinalizeLayoutFlags v4; // edi
  IAppLayoutBuilder *ptr; // rbx
  HRESULT v9; // eax
  HRESULT ViewFullScreen; // ebx
  unsigned int v11; // edx
  unsigned int v13; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  FinalizeLayoutFlags newFlags; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> item; // [rsp+68h] [rbp+20h] BYREF

  v4 = None;
  *flags = None;
  newFlags = None;
  if ( action <= None )
    goto LABEL_25;
  if ( action <= TraceLogging )
  {
    ViewFullScreen = WindowArrangementOperation::QuerySnapView(this, view, action, &newFlags);
    if ( ViewFullScreen < 0 )
    {
      v13 = 100;
      goto LABEL_18;
    }
    goto LABEL_24;
  }
  if ( action <= 4 )
  {
    ViewFullScreen = WindowArrangementOperation::QueryReplaceView(this, view, action, &newFlags);
    if ( ViewFullScreen < 0 )
    {
      v13 = 105;
      goto LABEL_18;
    }
LABEL_24:
    v4 = newFlags;
    goto LABEL_25;
  }
  if ( action == 5 )
  {
    ViewFullScreen = CAppLayoutOperation::_MakeViewFullScreen(
                       &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IWindowArrangementOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1>,
                       view,
                       ALAT_EVICT_GENERIC);
    if ( ViewFullScreen >= 0 )
    {
      v4 = TraceLogging;
      goto LABEL_25;
    }
    v13 = 93;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      ViewFullScreen);
    return (unsigned int)ViewFullScreen;
  }
  if ( action == 6
    && ((unsigned int (__fastcall *)(IAppLayoutBuilder *))this->_spAppLayoutNew.ptr_->ContainsView)(this->_spAppLayoutNew.ptr_) )
  {
    this->_spAppLayoutNew.ptr_->RemoveItemsByType(this->_spAppLayoutNew.ptr_, ALIT_BUFFER);
    ptr = this->_spAppLayoutNew.ptr_;
    item.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
    v9 = ptr->FindViewItem(ptr, view, &item.ptr_, 0LL);
    ViewFullScreen = v9;
    if ( v9 < 0 )
    {
      v11 = 85;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
        v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
      return (unsigned int)ViewFullScreen;
    }
    v9 = ((__int64 (__fastcall *)(IAppLayoutBuilder *, __int64, IAppLayoutItem *))this->_spAppLayoutNew.ptr_->AddBuffer)(
           this->_spAppLayoutNew.ptr_,
           2LL,
           item.ptr_);
    ViewFullScreen = v9;
    if ( v9 < 0 )
    {
      v11 = 86;
      goto LABEL_13;
    }
    v9 = CAppLayoutOperation::_EvictView(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IWindowArrangementOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1>,
           view,
           ALAT_EVICT_CLOSE);
    ViewFullScreen = v9;
    if ( v9 < 0 )
    {
      v11 = 87;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
  }
LABEL_25:
  *flags = v4;
  return 0LL;
}
