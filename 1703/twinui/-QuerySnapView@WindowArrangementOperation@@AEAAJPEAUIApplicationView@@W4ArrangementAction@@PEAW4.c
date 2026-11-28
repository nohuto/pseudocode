/*
 * XREFs of ?QuerySnapView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x180463238
 * Callers:
 *     ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x180462EC4 (-QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowArrangementOperation::QuerySnapView(
        WindowArrangementOperation *this,
        IApplicationView *view,
        ArrangementAction action,
        FinalizeLayoutFlags *flags)
{
  unsigned int v8; // r15d
  unsigned int v9; // ebp
  IAppLayoutBuilder *ptr; // rcx
  IAppLayoutBuilder_vtbl *v11; // rax
  HRESULT v12; // eax
  unsigned int v13; // esi
  HRESULT v15; // ebx
  unsigned int v16; // edx
  IAppLayoutBuilder *v17; // rbx
  HRESULT v18; // eax
  unsigned int v19; // edx
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> leftItemNewLayout; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int index; // [rsp+60h] [rbp+8h] BYREF

  v8 = this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP|ALIT_BUFFER);
  v9 = this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP);
  if ( !this->_spAppLayoutNew.ptr_->ContainsView(this->_spAppLayoutNew.ptr_, view) )
    ++v9;
  ptr = this->_spAppLayoutNew.ptr_;
  v11 = ptr->__vftable;
  if ( v8 == 2 )
  {
    if ( !v11->ContainsView(ptr, view) )
    {
      v12 = this->_spAppLayoutNew.ptr_->ReplaceView(this->_spAppLayoutNew.ptr_, 0LL, view);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x8Bu,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          v12);
        return v13;
      }
    }
    v15 = this->_spAppLayoutNew.ptr_->FindViewItem(this->_spAppLayoutNew.ptr_, view, 0LL, &index);
    if ( v15 < 0 )
    {
      v16 = 144;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
        v15);
      return (unsigned int)v15;
    }
    if ( action == Telemetry && index || action == TraceLogging && index != 1 )
    {
      leftItemNewLayout.ptr_ = 0LL;
      v17 = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&leftItemNewLayout);
      v18 = v17->GetItem(v17, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&leftItemNewLayout.ptr_);
      v15 = v18;
      if ( v18 < 0 )
      {
        v19 = 152;
LABEL_21:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v19,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&leftItemNewLayout);
        return (unsigned int)v15;
      }
      v18 = this->_spAppLayoutNew.ptr_->RemoveItemByIndex(this->_spAppLayoutNew.ptr_, 0);
      v15 = v18;
      if ( v18 < 0 )
      {
        v19 = 153;
        goto LABEL_21;
      }
      v18 = ((__int64 (__fastcall *)(IAppLayoutBuilder *, IAppLayoutItemBuilder *, __int64))this->_spAppLayoutNew.ptr_->AddItem)(
              this->_spAppLayoutNew.ptr_,
              leftItemNewLayout.ptr_,
              1LL);
      v15 = v18;
      if ( v18 < 0 )
      {
        v19 = 154;
        goto LABEL_21;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&leftItemNewLayout);
    }
  }
  else
  {
    if ( v9 == 1 )
    {
      if ( !v11->ContainsView(ptr, view) )
      {
        v15 = this->_spAppLayoutNew.ptr_->AddView(this->_spAppLayoutNew.ptr_, view, ALIL_LEFT, 0LL);
        if ( v15 < 0 )
        {
          v16 = 163;
          goto LABEL_9;
        }
      }
      this->_spAppLayoutNew.ptr_->RemoveItemsByType(this->_spAppLayoutNew.ptr_, ALIT_BUFFER);
      v15 = this->_spAppLayoutNew.ptr_->AddBuffer(
              this->_spAppLayoutNew.ptr_,
              (APP_LAYOUT_INSERT_LOCATION)(action == Telemetry),
              0LL,
              0LL);
      if ( v15 < 0 )
      {
        v16 = 169;
        goto LABEL_9;
      }
    }
    else
    {
      v15 = v11->AddView(ptr, view, (APP_LAYOUT_INSERT_LOCATION)(action != Telemetry), 0LL);
      if ( v15 < 0 )
      {
        v16 = 183;
        goto LABEL_9;
      }
    }
    *flags |= 6u;
  }
  return 0LL;
}
