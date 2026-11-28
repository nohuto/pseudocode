/*
 * XREFs of ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18049015C
 * Callers:
 *     ?InitDropFeedback@JointResize@@AEAAJH@Z @ 0x1802D4FE8 (-InitDropFeedback@JointResize@@AEAAJH@Z.c)
 *     ?UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z @ 0x1802D5D9C (-UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z.c)
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18046765C (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 *     ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z @ 0x18046841C (-InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x18046A840 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 *     ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046C034 (-InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x18046D1B8 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 *     ?RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x18048E7F0 (-RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall CDropFeedbackList_CreateInstance(const _GUID *ppv, void **riid)
{
  ITaskService *v3; // rax
  ITaskService *v4; // rbx
  unsigned int v5; // ebx
  Microsoft::WRL::Details::ModuleBase *v6; // rcx
  void (__fastcall *v7)(); // rax
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<CDropFeedbackList> dropFeedbackList; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v12; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v13; // [rsp+50h] [rbp+30h] BYREF

  *riid = 0LL;
  dropFeedbackList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackList);
  dropFeedbackList.ptr_ = 0LL;
  v12.ptr_ = 0LL;
  v3 = (ITaskService *)operator new(0x30uLL, &std::nothrow);
  v13.buffer_ = v3;
  v4 = v3;
  if ( v3 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    HIDWORD(v3[1].__vftable) = 1;
    v3->__vftable = (ITaskService_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDropFeedbackArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v6 )
      v6->IncrementObjectCount(v6);
    v12.ptr_ = v4;
    v4->__vftable = (ITaskService_vtbl *)CDropFeedbackList::`vftable';
    v7 = CDropFeedbackList::`vftable'[1];
    v4[2].__vftable = 0LL;
    v4[3].__vftable = 0LL;
    v4[4].__vftable = 0LL;
    v4[5].__vftable = 0LL;
    ((void (__fastcall *)(ITaskService *))v7)(v4);
    dropFeedbackList.ptr_ = (CDropFeedbackList *)v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v8 = dropFeedbackList.ptr_->QueryInterface(dropFeedbackList.ptr_, &GUID_9c2220eb_4f22_455a_bd5e_e940c9eed36c, riid);
    v5 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x151u,
        "shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedbacklist.cpp",
        v8);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x150u,
      "shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedbacklist.cpp",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackList);
  return v5;
}
