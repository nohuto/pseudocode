/*
 * XREFs of ?AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@@Z @ 0x180466FC8
 * Callers:
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180468E9C (-ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x180454728 (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::AddTempAppVisualsToLayoutOperation(
        WindowArrangementView *this,
        IAppLayoutOperationBuilder *operationBuilder)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  IDropFeedback *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  IDragVisual *v9; // rcx
  HRESULT v10; // eax
  unsigned int v11; // edx
  HRESULT v12; // eax
  unsigned int v13; // edx
  ITemporaryAppVisualArray *v14; // rcx
  ITemporaryAppVisualArray *v15; // rcx
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray> dragVisualArray; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackArray> dropFeedbackArray; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray> tempAppVisualArray; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spDropFeedbackVisual; // [rsp+68h] [rbp+38h] BYREF

  tempAppVisualArray.ptr_ = 0LL;
  v4 = FindObjectInListAndCallCreator(
         (const tagLOCAL_OBJECT_ENTRY *)this,
         &CLSID_TempAppVisualArray,
         &GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd,
         (void **)&tempAppVisualArray.ptr_);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5EAu,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      v4);
    goto LABEL_23;
  }
  dropFeedbackArray.ptr_ = 0LL;
  ptr = this->m_dropFeedback.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
  v7 = ptr->PrepareForExitAnimation(ptr, &dropFeedbackArray.ptr_);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = tempAppVisualArray.ptr_->AddItems(tempAppVisualArray.ptr_, dropFeedbackArray.ptr_);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 1519;
      goto LABEL_7;
    }
    v9 = this->m_dragVisual.ptr_;
    dragVisualArray.ptr_ = 0LL;
    v10 = v9->PrepareForExitAnimation(v9, &dragVisualArray.ptr_);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 1523;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        v10);
      goto LABEL_20;
    }
    v10 = tempAppVisualArray.ptr_->AddItems(tempAppVisualArray.ptr_, dragVisualArray.ptr_);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 1524;
      goto LABEL_12;
    }
    spDropFeedbackVisual.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDropFeedbackVisual);
    v12 = this->m_dropFeedback.ptr_->QueryInterface(
            this->m_dropFeedback.ptr_,
            &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
            (void **)&spDropFeedbackVisual);
    v5 = v12;
    if ( v12 >= 0 )
    {
      v12 = tempAppVisualArray.ptr_->AddItem(tempAppVisualArray.ptr_, spDropFeedbackVisual.ptr_);
      v5 = v12;
      if ( v12 >= 0 )
      {
        operationBuilder->SetTempAppVisuals(operationBuilder, tempAppVisualArray.ptr_);
        v5 = 0;
        goto LABEL_19;
      }
      v13 = 1529;
    }
    else
    {
      v13 = 1528;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      v12);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDropFeedbackVisual);
LABEL_20:
    v14 = dragVisualArray.ptr_;
    if ( dragVisualArray.ptr_ )
    {
      dragVisualArray.ptr_ = 0LL;
      v14->Release(v14);
    }
    goto LABEL_22;
  }
  v8 = 1518;
LABEL_7:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    v7);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
LABEL_23:
  v15 = tempAppVisualArray.ptr_;
  if ( tempAppVisualArray.ptr_ )
  {
    tempAppVisualArray.ptr_ = 0LL;
    v15->Release(v15);
  }
  return v5;
}
