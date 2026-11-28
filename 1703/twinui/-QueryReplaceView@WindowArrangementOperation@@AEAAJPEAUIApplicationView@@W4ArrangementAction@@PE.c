/*
 * XREFs of ?QueryReplaceView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x180463100
 * Callers:
 *     ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x180462EC4 (-QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E1A94 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 */

__int64 __fastcall WindowArrangementOperation::QueryReplaceView(
        WindowArrangementOperation *this,
        IApplicationView *view,
        ArrangementAction action,
        FinalizeLayoutFlags *flags)
{
  IAppLayoutBuilder *ptr; // rdi
  HRESULT v9; // eax
  unsigned int v10; // ebx
  IAppLayoutItem *v11; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IAppLayoutItem> replaceItem; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> replaceView; // [rsp+60h] [rbp+8h] BYREF

  ptr = this->_spAppLayoutNew.ptr_;
  replaceItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&replaceItem);
  v9 = ptr->GetItem(
         ptr,
         action != (TraceLogging|Telemetry),
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         (void **)&replaceItem.ptr_);
  v10 = v9;
  if ( v9 >= 0 )
  {
    replaceView.ptr_ = 0LL;
    v11 = replaceItem.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&replaceView);
    v12 = v11->GetView(v11, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&replaceView.ptr_);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v12 = this->_spAppLayoutNew.ptr_->ReplaceView(this->_spAppLayoutNew.ptr_, replaceView.ptr_, view);
      v10 = v12;
      if ( v12 >= 0 )
      {
        CAppLayoutOperation::_AddAnimationData(
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IWindowArrangementOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1>,
          replaceView.ptr_,
          ALAT_EVICT_REPLACE);
        *flags |= 4u;
        v10 = 0;
        goto LABEL_9;
      }
      v13 = 209;
    }
    else
    {
      v13 = 208;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      v12);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&replaceView);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xCCu,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
    v9);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&replaceItem);
  return v10;
}
