/*
 * XREFs of ?QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrangementViewDragData@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1804690FC
 * Callers:
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180468E9C (-ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x18046A840 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DropLocationToArrangementAction@WindowArrangementView@@AEAA?AW4ArrangementAction@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18046761C (-DropLocationToArrangementAction@WindowArrangementView@@AEAA-AW4ArrangementAction@@W4DropLocatio.c)
 */

__int64 __fastcall WindowArrangementView::QueryArrangeView(
        WindowArrangementView *this,
        IApplicationView *view,
        WindowArrangementViewDragData::DropLocation location,
        IAppLayoutOperation **operation)
{
  IUnknown *ptr; // rcx
  int Service; // eax
  unsigned int v9; // ebx
  ITabletModePositioner *v10; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rcx
  HRESULT v16; // eax
  ITabletModePositioner *v17; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IWindowArrangementOperation> windowArrangementOperation; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITabletModePositioner> positioner; // [rsp+68h] [rbp+20h] BYREF

  *operation = 0LL;
  ptr = this->_spunkSite.ptr_;
  positioner.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              ptr,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              (void **)&positioner.ptr_);
  v9 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x618u,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      Service);
    goto LABEL_11;
  }
  windowArrangementOperation.ptr_ = 0LL;
  v10 = positioner.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowArrangementOperation);
  v11 = v10->InitLayoutOperation(
          v10,
          &CLSID_WindowArrangementOperation,
          &GUID_83266822_9e63_4b62_a1b4_75b389df3388,
          (void **)&windowArrangementOperation.ptr_);
  v9 = v11;
  if ( v11 >= 0 )
  {
    v13 = WindowArrangementView::DropLocationToArrangementAction(
            (WindowArrangementView *)windowArrangementOperation.ptr_,
            location);
    v11 = (*(__int64 (__fastcall **)(__int64, IApplicationView *, _QWORD))(v14 + 40))(v15, view, v13);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v16 = windowArrangementOperation.ptr_->QueryInterface(
              windowArrangementOperation.ptr_,
              &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
              (void **)operation);
      v9 = v16;
      if ( v16 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x61Fu,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          v16);
      goto LABEL_10;
    }
    v12 = 1566;
  }
  else
  {
    v12 = 1563;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    v11);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowArrangementOperation);
LABEL_11:
  v17 = positioner.ptr_;
  if ( positioner.ptr_ )
  {
    positioner.ptr_ = 0LL;
    v17->Release(v17);
  }
  return v9;
}
