/*
 * XREFs of ?GetLowestLayoutView@TabletModeCoverWindow@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x18046E2C4
 * Callers:
 *     ?UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ @ 0x18046E7B4 (-UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeCoverWindow::GetLowestLayoutView(
        TabletModeCoverWindow *this,
        IApplicationView **lowestView)
{
  ITabletModePositioner *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // r14d
  IAppLayout *v8; // rbx
  HRESULT v9; // eax
  HRESULT v10; // eax
  IApplicationViewCollection *v11; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  int v14; // edi
  IObjectArray *v15; // rbx
  HRESULT v16; // eax
  unsigned int v17; // esi
  IAppLayout *v18; // rbx
  HRESULT v19; // eax
  IAppLayoutItem *v20; // rbx
  HRESULT v21; // eax
  IApplicationView *v23; // rax
  Microsoft::WRL::ComPtr<IApplicationView> layoutView; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> item; // [rsp+38h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+30h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> viewCount; // [rsp+80h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+88h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+90h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> layout; // [rsp+98h] [rbp+50h] BYREF

  *lowestView = 0LL;
  ptr = this->m_positioner.ptr_;
  layout.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layout);
  v5 = ptr->GetAppLayout(ptr, &layout.ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x152u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      v5);
    goto LABEL_26;
  }
  v7 = layout.ptr_->GetItemCountOfType(layout.ptr_, ALIT_APP);
  if ( v7 != 1 )
  {
    if ( v7 > 1 )
    {
      views.ptr_ = 0LL;
      v11 = this->m_viewCollection.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      v12 = v11->GetViewsByZOrder(v11, &views.ptr_);
      v6 = v12;
      if ( v12 < 0 )
      {
        v13 = 350;
LABEL_14:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
          v12);
LABEL_32:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
        goto LABEL_26;
      }
      v12 = views.ptr_->GetCount(views.ptr_, (unsigned int *)&viewCount);
      v6 = v12;
      if ( v12 < 0 )
      {
        v13 = 352;
        goto LABEL_14;
      }
      v14 = (int)viewCount.ptr_;
      if ( LODWORD(viewCount.ptr_) )
      {
        while ( 1 )
        {
          view.ptr_ = 0LL;
          v15 = views.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
          v16 = v15->GetAt(v15, v14 - 1, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_);
          if ( v16 >= 0 )
            break;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x164u,
            "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
            v16);
LABEL_23:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
          if ( !--v14 )
            goto LABEL_24;
        }
        v17 = 0;
        while ( 1 )
        {
          item.ptr_ = 0LL;
          v18 = layout.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
          v19 = v18->GetItemOfType(v18, v17, ALIT_APP, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&item.ptr_);
          v6 = v19;
          if ( v19 < 0 )
            break;
          layoutView.ptr_ = 0LL;
          v20 = item.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutView);
          v21 = v20->GetView(v20, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&layoutView.ptr_);
          v6 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x16Bu,
              "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
              v21);
            goto LABEL_29;
          }
          if ( (unsigned int)SHIsSameObject_4(
                               (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)layoutView.ptr_,
                               (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view.ptr_) )
          {
            v23 = view.ptr_;
            view.ptr_ = 0LL;
            v6 = 0;
            *lowestView = v23;
LABEL_29:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutView);
            goto LABEL_31;
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutView);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
          if ( ++v17 >= v7 )
            goto LABEL_23;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x169u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
          v19);
LABEL_31:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        goto LABEL_32;
      }
LABEL_24:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
    }
    v6 = -2147467259;
    goto LABEL_26;
  }
  viewCount.ptr_ = 0LL;
  v8 = layout.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&viewCount);
  v9 = v8->GetItemOfType(v8, 0, ALIT_APP, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&viewCount.ptr_);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v10 = ((__int64 (__fastcall *)(ICallingProcessInfo *, GUID *, IApplicationView **))viewCount.ptr_->__vftable[1].AddRef)(
            viewCount.ptr_,
            &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
            lowestView);
    v6 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x158u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
        v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x157u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&viewCount);
LABEL_26:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layout);
  return v6;
}
