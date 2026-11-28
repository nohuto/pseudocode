/*
 * XREFs of ?StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18033B370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092048 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800921D8 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1800921D8.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMultitaskingViewDragSource@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewDragSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x180339C78 (--$As@UIMultitaskingViewDragSource@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-.c)
 *     ??1DragSwitchItem@MultitaskingViewTelemetry@@QEAA@XZ @ 0x18033A2D8 (--1DragSwitchItem@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ??4DragSwitchItem@MultitaskingViewTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18033A328 (--4DragSwitchItem@MultitaskingViewTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18033A61C (-DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x18033AA1C (-GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 *     ?StartActivity@DragSwitchItem@MultitaskingViewTelemetry@@QEAAXXZ @ 0x18033B1D4 (-StartActivity@DragSwitchItem@MultitaskingViewTelemetry@@QEAAXXZ.c)
 *     ?MultitaskingViewDragVisual_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1AEBUCSize@Geometry@@NAEBU_GUID@@PEAPEAX@Z @ 0x18033FAE8 (-MultitaskingViewDragVisual_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingVie.c)
 */

__int64 __fastcall ElementDragData::StartDrag(
        ElementDragData *this,
        PointerButton button,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  HRESULT DragSourceLocation; // eax
  unsigned int v7; // ebx
  Geometry::CPoint ptPixel; // rax
  HRESULT Instance; // eax
  unsigned int v10; // edx
  IMultitaskingViewDragVisual *ptr; // rcx
  const _GUID *v13; // [rsp+28h] [rbp-D8h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v14; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewDragSource> dragSource; // [rsp+48h] [rbp-B8h] BYREF
  Geometry::CRect initialLocation; // [rsp+50h] [rbp-B0h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+60h] [rbp-A0h] BYREF
  MultitaskingViewTelemetry::DragSwitchItem activity; // [rsp+70h] [rbp-90h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v19; // [rsp+1B0h] [rbp+B0h] BYREF
  void *retaddr; // [rsp+338h] [rbp+238h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "DragSwitchItem",
    (bool)eventArgs);
  activity.__vftable = (MultitaskingViewTelemetry::DragSwitchItem_vtbl *)MultitaskingViewTelemetry::DragSwitchItem::`vftable';
  MultitaskingViewTelemetry::DragSwitchItem::StartActivity(&activity);
  v14.ptr_ = (IAppLayoutItem *)this->m_thumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v14,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v14);
  this->m_dragButton = button;
  this->m_lastEvent = *eventArgs;
  initialLocation = 0LL;
  DragSourceLocation = ElementDragData::GetDragSourceLocation(this, &initialLocation);
  v7 = DragSourceLocation;
  if ( DragSourceLocation >= 0 )
  {
    ptPixel = eventArgs->_ptPixel;
    dragSource.ptr_ = 0LL;
    this->m_dragStartPoint = ptPixel;
    LODWORD(v14.ptr_) = ptPixel.x - initialLocation.left;
    HIDWORD(v14.ptr_) = this->m_dragStartPoint.y - initialLocation.top;
    this->m_dragOffset = (Geometry::CSize)v14.ptr_;
    Instance = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewDragSource>(
                 &this->m_sourceElement,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewDragSource> >)&dragSource);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dragVisual);
      Instance = MultitaskingViewDragVisual_CreateInstance(
                   this->m_thumbnailFactory.ptr_,
                   this->m_rootElement.ptr_,
                   this->m_sourceElement.ptr_,
                   &this->m_dragOffset,
                   this->m_dragMetrics.dragShrinkRatio,
                   v13,
                   (void **)&this->m_dragVisual.ptr_);
      v7 = Instance;
      if ( Instance >= 0 )
      {
        ptr = this->m_dragVisual.ptr_;
        v14.ptr_ = (IAppLayoutItem *)this->m_lastEvent._ptPixel;
        ptr->SetPosition(ptr, (const Geometry::CPoint *)&v14, None, 0LL);
        this->m_rootElement.ptr_->PointerLeave(this->m_rootElement.ptr_);
        this->m_rootElement.ptr_->LostCapture(this->m_rootElement.ptr_);
        this->m_rootElement.ptr_->DragStarted(this->m_rootElement.ptr_, this->m_sourceData.ptr_);
        ElementDragData::DragOver(this, eventArgs);
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
          &v19,
          &activity,
          0);
        v19.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)MultitaskingViewTelemetry::DragSwitchItem::`vftable';
        MultitaskingViewTelemetry::DragSwitchItem::operator=(
          &this->m_activity,
          (MultitaskingViewTelemetry::DragSwitchItem *)&v19);
        MultitaskingViewTelemetry::DragSwitchItem::~DragSwitchItem((MultitaskingViewTelemetry::DragSwitchItem *)&v19);
        v7 = 0;
        this->m_dragState = Completed;
        goto LABEL_9;
      }
      v10 = 113;
    }
    else
    {
      v10 = 106;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
      Instance);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragSource);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5Eu,
    "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
    DragSourceLocation);
LABEL_10:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  MultitaskingViewTelemetry::DragSwitchItem::~DragSwitchItem(&activity);
  return v7;
}
