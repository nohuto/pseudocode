/*
 * XREFs of ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18024E858
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18024DC40 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18024DE30 (-DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18024DF80 (-DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18024E0E0 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDataPackageViewPriv@@@?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataPackageViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18024CD0C (--$As@UIDataPackageViewPriv@@@-$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_GetOperationId(
        DragViewEventSource *this,
        IDragDropArgsPriv *pDragDropArgs,
        _GUID *pOperationId)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> spDataPackageView; // [rsp+50h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IDataPackageViewPriv> spDataPackageViewPriv; // [rsp+58h] [rbp+18h] BYREF

  *pOperationId = 0uLL;
  spDataPackageView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackageView);
  v5 = pDragDropArgs->GetData(pDragDropArgs, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, (void **)&spDataPackageView);
  v6 = v5;
  if ( v5 >= 0 )
  {
    spDataPackageViewPriv.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView>::As<IDataPackageViewPriv>(
           &spDataPackageView,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDataPackageViewPriv> >)&spDataPackageViewPriv);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = spDataPackageViewPriv.ptr_->GetUniqueId(spDataPackageViewPriv.ptr_, pOperationId);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = 517;
    }
    else
    {
      v8 = 516;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v8, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v7);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackageViewPriv);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x201u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackageView);
  return v6;
}
