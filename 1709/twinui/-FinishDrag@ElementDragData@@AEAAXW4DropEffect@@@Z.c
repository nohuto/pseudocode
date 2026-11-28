/*
 * XREFs of ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x18030E244
 * Callers:
 *     ?CancelDrag@ElementDragData@@AEAAXXZ @ 0x18030DFBC (-CancelDrag@ElementDragData@@AEAAXXZ.c)
 *     DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___::ExternalDragStarted @ 0x18030E230 (DragCallbackHelpers--ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486__ea_18030E230.c)
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18030E920 (-PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18015F488 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ElementDragData::HideDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___ @ 0x18030D640 (ElementDragData--HideDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___.c)
 *     ElementDragData::MoveDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___ @ 0x18030D8B4 (ElementDragData--MoveDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___.c)
 *     _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator() @ 0x18030DDCC (_lambda_b0b710aa7dd78fb14938fbcb95e31413_--operator().c)
 *     ?GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x18030E3FC (-GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803F5840 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 */

void __fastcall ElementDragData::FinishDrag(ElementDragData *this, DropEffect dropEffect)
{
  DropEffect v4; // esi
  IMultitaskingViewElement *ptr; // rcx
  IUnknown *v6; // rdx
  IMultitaskingViewDragVisual *v7; // rcx
  const ElementDragData::FinishDrag::__l2::<lambda_b0b710aa7dd78fb14938fbcb95e31413> *v8; // r8
  HRESULT v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rdx
  ElementDragData::FinishDrag::__l2::<lambda_b0b710aa7dd78fb14938fbcb95e31413> dragEnded; // [rsp+20h] [rbp-49h] BYREF
  Geometry::CRect sourceContent; // [rsp+30h] [rbp-39h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+40h] [rbp-29h] BYREF
  wil::ActivityThreadWatcher continuation; // [rsp+50h] [rbp-19h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v17; // [rsp+D0h] [rbp+67h] BYREF
  Geometry::CPoint sourceLocation; // [rsp+E0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<ElementDragData> dragData; // [rsp+E8h] [rbp+7Fh] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->m_activity,
    &continuation);
  v17.ptr_ = (IAppLayoutItem *)this->m_thumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v17,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v17);
  dragData.ptr_ = this;
  v4 = Volume;
  if ( dropEffect != Undefined )
    v4 = dropEffect;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&dragData);
  ptr = this->m_rootElement.ptr_;
  v6 = this->m_sourceData.ptr_;
  this->m_dragState = Cancelled|Completed;
  this->m_dragButton = None;
  ptr->DragEnding(ptr, v6, v4);
  if ( v4 == Zoom )
  {
    this->m_rootElement.ptr_->DragLeave(this->m_rootElement.ptr_);
  }
  else if ( this->m_lastEvent._inputType )
  {
    this->m_rootElement.ptr_->PointerMove(this->m_rootElement.ptr_, &this->m_lastEvent);
  }
  dragEnded.dragData.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&dragEnded);
  dragEnded.dropEffect = v4;
  if ( (unsigned int)(v4 - 1) <= 1 )
  {
    v11 = 4LL;
    if ( v4 != Scroll )
      v11 = 0LL;
    v9 = ElementDragData::HideDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___(
           (__int64)this,
           (const ElementDragData::FinishDrag::__l2::<lambda_b0b710aa7dd78fb14938fbcb95e31413> *)v11,
           (__int64)&dragEnded);
    if ( v9 < 0 )
    {
      v10 = 323;
      goto LABEL_14;
    }
  }
  else
  {
    v7 = this->m_dragVisual.ptr_;
    v17.ptr_ = 0LL;
    v7->SetMaxDragVisualSize(v7, (const Geometry::CSize *)&v17);
    sourceContent = 0LL;
    ElementDragData::GetDragSourceLocation(this, &sourceContent);
    sourceLocation.x = sourceContent.left + this->m_dragOffset.cx;
    sourceLocation.y = sourceContent.top + this->m_dragOffset.cy;
    v9 = ElementDragData::MoveDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___(
           (const Geometry::CPoint *)this,
           (__int64)&sourceLocation,
           v8);
    if ( v9 < 0 )
    {
      v10 = 341;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(retaddr, v10, "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v9);
      lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()((unsigned int *)&dragEnded);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragEnded);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragData);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&continuation);
}
