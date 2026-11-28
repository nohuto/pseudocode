/*
 * XREFs of ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x18046A840
 * Callers:
 *     ?MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z @ 0x180468880 (-MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z.c)
 *     ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x18046AFB8 (-UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectArray@@@?$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804663BC (--$As@UIObjectArray@@@-$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr.c)
 *     ?DropLocationToArrangementAction@WindowArrangementView@@AEAA?AW4ArrangementAction@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18046761C (-DropLocationToArrangementAction@WindowArrangementView@@AEAA-AW4ArrangementAction@@W4DropLocatio.c)
 *     ?QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrangementViewDragData@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1804690FC (-QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrange.c)
 *     ?UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z @ 0x18046AEBC (-UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18049015C (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::UpdateDropFeedback(
        WindowArrangementView *this,
        WindowArrangementViewDragData::DropLocation location,
        WindowArrangementViewDragData::DropLocation prevLocation)
{
  unsigned __int64 v4; // r15
  DROP_FEEDBACK_FLAGS v6; // r14d
  const _GUID *v7; // rcx
  HRESULT Instance; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<IAppLayout> *p_m_layout; // rsi
  IAppLayout *v11; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  HRESULT ArrangeView; // eax
  IAppLayoutOperation *ptr; // rbx
  HRESULT v16; // eax
  HRESULT v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // esi
  IObjectArray *v20; // rbx
  IAppLayoutOperationItem *v21; // rbx
  IDropFeedbackArray *v22; // rcx
  __int64 ptr_low; // rdx
  IDropFeedbackArray_vtbl *v24; // rax
  __int64 v25; // r8
  int v26; // ebx
  int v27; // eax
  IAppLayout *v28; // rbx
  IAppLayout *v29; // rbx
  IAppLayoutItem *v30; // rcx
  IAppLayout *v31; // rbx
  _BOOL8 v32; // rdx
  HRESULT v33; // eax
  unsigned int v34; // edx
  WindowArrangementView *v35; // rcx
  ArrangementAction v36; // eax
  Microsoft::WRL::ComPtr<IDropFeedbackArray> dropFeedbackArray; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperation> operation; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> newLayout; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> item; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> bufferItem; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int cItems; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> array; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> draggedAppLayoutItem; // [rsp+70h] [rbp-90h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+80h] [rbp-80h] BYREF
  Geometry::CRect bufferRect; // [rsp+C0h] [rbp-40h] BYREF
  Geometry::CRect rectNew; // [rsp+D0h] [rbp-30h] BYREF
  tagRECT dragVisualRect; // [rsp+E0h] [rbp-20h] BYREF
  char v51[16]; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v4 = location;
  dropFeedbackArray.ptr_ = 0LL;
  v6 = DFF_ANIMATE;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
  Instance = CDropFeedbackList_CreateInstance(v7, (void **)&dropFeedbackArray.ptr_);
  v9 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4DAu,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      Instance);
    goto LABEL_60;
  }
  if ( (_DWORD)v4 != 5 )
  {
    operation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
    ArrangeView = WindowArrangementView::QueryArrangeView(
                    this,
                    this->m_dragView.ptr_,
                    (WindowArrangementViewDragData::DropLocation)v4,
                    &operation.ptr_);
    v9 = ArrangeView;
    if ( ArrangeView < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4EDu,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        ArrangeView);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
      goto LABEL_60;
    }
    ptr = operation.ptr_;
    newLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayout);
    v16 = ptr->GetNewAppLayout(ptr, &newLayout.ptr_);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4F0u,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        v16);
LABEL_20:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayout);
      goto LABEL_21;
    }
    array.ptr_ = 0LL;
    v17 = Microsoft::WRL::ComPtr<IAppLayoutOperation>::As<IObjectArray>(
            &operation,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectArray> >)&array);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 1267;
LABEL_19:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v18,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        v17);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&array);
      goto LABEL_20;
    }
    v17 = array.ptr_->GetCount(array.ptr_, &cItems);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 1270;
      goto LABEL_19;
    }
    v19 = 0;
    if ( !cItems )
    {
LABEL_49:
      p_m_layout = &this->m_layout;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_layout);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&newLayout);
      this->m_layout = newLayout;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&array);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayout);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
      goto LABEL_50;
    }
    while ( 1 )
    {
      item.ptr_ = 0LL;
      v20 = array.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
      if ( v20->GetAt(v20, v19, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, (void **)&item.ptr_) >= 0 )
        break;
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
      if ( ++v19 >= cItems )
        goto LABEL_49;
    }
    view.ptr_ = 0LL;
    v21 = item.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    if ( v21->GetView(v21, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_) >= 0 )
    {
      *(_QWORD *)&rectNew.left = 0LL;
      *(_QWORD *)&rectNew.right = 0LL;
      item.ptr_->GetAppRectNew(item.ptr_, ALRT_LAYOUT, &rectNew);
      if ( !(unsigned int)SHIsSameObject_4(
                            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view.ptr_,
                            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_dragView.ptr_) )
      {
        v26 = item.ptr_->GetPresentedOld(item.ptr_);
        v27 = item.ptr_->GetPresentedNew(item.ptr_);
        if ( v26 )
        {
          if ( !v27 )
          {
            *(_QWORD *)&bufferRect.left = 0LL;
            *(_QWORD *)&bufferRect.right = 0LL;
            draggedAppLayoutItem.ptr_ = 0LL;
            v28 = newLayout.ptr_;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&draggedAppLayoutItem);
            if ( v28->FindViewItem(v28, this->m_dragView.ptr_, &draggedAppLayoutItem.ptr_, 0LL) < 0 )
              item.ptr_->GetAppRectOld(item.ptr_, ALRT_LAYOUT, &bufferRect);
            else
              draggedAppLayoutItem.ptr_->GetRect(draggedAppLayoutItem.ptr_, ALRT_LAYOUT, &bufferRect);
            dropFeedbackArray.ptr_->Zoom(
              dropFeedbackArray.ptr_,
              (unsigned int)view.ptr_,
              &bufferRect,
              (DROP_FEEDBACK_FLAGS)(v6 | 2));
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&draggedAppLayoutItem);
            goto LABEL_47;
          }
        }
        else if ( !v27 )
        {
          goto LABEL_47;
        }
        v22 = dropFeedbackArray.ptr_;
        v25 = 0LL;
        ptr_low = LODWORD(view.ptr_);
        v24 = dropFeedbackArray.ptr_->__vftable;
        goto LABEL_46;
      }
      if ( this->m_appCount == 1 )
      {
        if ( newLayout.ptr_->IsFullScreen(newLayout.ptr_) || newLayout.ptr_->IsEmpty(newLayout.ptr_) )
          v6 |= 0x200u;
        if ( v4 <= 1 && !this->m_hasDragEnteredSnap )
        {
          dragVisualRect = this->m_dragVisual.ptr_->GetRect(this->m_dragVisual.ptr_, v51)->tagRECT;
          dropFeedbackArray.ptr_->Register(dropFeedbackArray.ptr_, 101u, DFT_DRAG, &dragVisualRect);
        }
        v22 = dropFeedbackArray.ptr_;
        ptr_low = 101LL;
        v24 = dropFeedbackArray.ptr_->__vftable;
        if ( v4 == 6 )
        {
          v24->DragFadeOut(dropFeedbackArray.ptr_, 101u, v6);
          goto LABEL_47;
        }
        if ( prevLocation == 6 )
        {
          v24->DragFadeIn(dropFeedbackArray.ptr_, 101u, &rectNew, v6);
          goto LABEL_47;
        }
        v25 = 3LL;
LABEL_46:
        v24->Slide(v22, ptr_low, (DROP_FEEDBACK_TYPE)v25, &rectNew, v6);
      }
    }
LABEL_47:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    goto LABEL_48;
  }
  p_m_layout = &this->m_layout;
  Microsoft::WRL::ComPtr<IAppLayout>::operator=(&this->m_layout, &this->m_initialLayout);
  v11 = this->m_layout.ptr_;
  operation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
  v12 = v11->GetItemEnum(v11, (IAppLayoutItemEnum **)&operation);
  v9 = v12;
  if ( v12 >= 0 )
  {
    while ( ((int (__fastcall *)(IAppLayoutOperation *, __int64, APP_LAYOUT_ENUM_ITEM *))operation.ptr_->GetCount)(
              operation.ptr_,
              1LL,
              &aleItem) >= 0 )
    {
      v12 = dropFeedbackArray.ptr_->Zoom(
              dropFeedbackArray.ptr_,
              (unsigned int)aleItem.pView,
              &aleItem.rcLayout,
              DFF_ANIMATE|DFF_REST);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 1255;
        goto LABEL_9;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
LABEL_50:
    v29 = p_m_layout->ptr_;
    bufferItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&bufferItem);
    v29->FindBufferItem(v29, &bufferItem.ptr_, 0LL);
    v30 = bufferItem.ptr_;
    if ( bufferItem.ptr_
      || (v31 = p_m_layout->ptr_,
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&bufferItem),
          v31->FindViewItem(v31, this->m_dragView.ptr_, &bufferItem.ptr_, 0LL),
          (v30 = bufferItem.ptr_) != 0LL) )
    {
      *(_QWORD *)&bufferRect.left = 0LL;
      *(_QWORD *)&bufferRect.right = 0LL;
      v30->GetRect(v30, ALRT_LAYOUT, &bufferRect);
      dropFeedbackArray.ptr_->Slide(dropFeedbackArray.ptr_, 100u, DFT_BUFFER, &bufferRect, v6);
    }
    LOBYTE(v32) = (_DWORD)v4 == 5;
    v33 = this->m_dropFeedback.ptr_->SetOverallZoom(this->m_dropFeedback.ptr_, v32);
    v9 = v33;
    if ( v33 >= 0 )
    {
      v33 = this->m_dropFeedback.ptr_->UpdateDropFeedback(this->m_dropFeedback.ptr_, dropFeedbackArray.ptr_, 0LL);
      v9 = v33;
      if ( v33 >= 0 )
      {
        v36 = (unsigned int)WindowArrangementView::DropLocationToArrangementAction(
                              v35,
                              (WindowArrangementViewDragData::DropLocation)v4);
        WindowArrangementView::UpdateUIADropEffect(this, v36);
        v9 = 0;
        goto LABEL_59;
      }
      v34 = 1383;
    }
    else
    {
      v34 = 1382;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v34,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      v33);
LABEL_59:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&bufferItem);
    goto LABEL_60;
  }
  v13 = 1251;
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
  return v9;
}
