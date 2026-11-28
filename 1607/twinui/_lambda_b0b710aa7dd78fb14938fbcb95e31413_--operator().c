/*
 * XREFs of _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator() @ 0x1804386F8
 * Callers:
 *     ??$HideDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJW4DCompThumbnailAnimation@@AEBV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@Z @ 0x180438114 (--$HideDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJW4D.c)
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x180438C88 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 *     ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_0688f707641f84dad399f01864cccda0_@@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x1804391B0 (-OnStoryboardStatusChanged@-$CAnimationCallbackHandler@V_lambda_0688f707641f84dad399f01864cccda0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180438954 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?Stop@DragSwitchItem@MultitaskingViewTelemetry@@QEAAXI@Z @ 0x180439BC8 (-Stop@DragSwitchItem@MultitaskingViewTelemetry@@QEAAXI@Z.c)
 */

void __fastcall lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()(unsigned int *a1)
{
  CSwitchThumbnailFactory *v2[2]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v3[88]; // [rsp+30h] [rbp-58h] BYREF
  CSwitchThumbnailFactory *v4; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(*(_QWORD *)a1 + 184LL),
    (wil::ActivityThreadWatcher *)v3);
  v4 = *(CSwitchThumbnailFactory **)(*(_QWORD *)a1 + 16LL);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v4);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v2, &v4, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v4);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 40LL) + 448LL))(
    *(_QWORD *)(*(_QWORD *)a1 + 40LL),
    *(_QWORD *)(*(_QWORD *)a1 + 24LL),
    a1[2]);
  MultitaskingViewTelemetry::DragSwitchItem::Stop(
    (MultitaskingViewTelemetry::DragSwitchItem *)(*(_QWORD *)a1 + 184LL),
    a1[2]);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v3);
}
