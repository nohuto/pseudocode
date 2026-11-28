/*
 * XREFs of ??0CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800C3240
 * Callers:
 *     ??0CSwitchItemElement@@QEAA@XZ @ 0x1800C5BBC (--0CSwitchItemElement@@QEAA@XZ.c)
 *     ??0SwitchItemThumbnailElement@@QEAA@XZ @ 0x1800CBE7C (--0SwitchItemThumbnailElement@@QEAA@XZ.c)
 *     ??0CMultitaskingViewFrameElement@@QEAA@XZ @ 0x1800D58AC (--0CMultitaskingViewFrameElement@@QEAA@XZ.c)
 *     ??0CScrollViewerHost@@QEAA@XZ @ 0x1800D6E98 (--0CScrollViewerHost@@QEAA@XZ.c)
 *     ??0InputEaterElement@@QEAA@XZ @ 0x1800D7530 (--0InputEaterElement@@QEAA@XZ.c)
 *     ??0LightDismissElement@@QEAA@XZ @ 0x1800D75F0 (--0LightDismissElement@@QEAA@XZ.c)
 *     ??0CGlyphButtonElement@@QEAA@XZ @ 0x1800D9C44 (--0CGlyphButtonElement@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UISwitchItemGrid@@UIObservableObjectArrayChanged@@UIObservableObjectArrayChangedBeginEnd@@UIMultitaskingViewTelemetryHost@@UIScrollableElement@@@WRL@Microsoft@@QEAA@XZ @ 0x1800E6D90 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UISwitc.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800E6FF4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@U-$Chai.c)
 *     ??0CShrinkButtonElement@@QEAA@XZ @ 0x18015E93C (--0CShrinkButtonElement@@QEAA@XZ.c)
 *     ??0CVirtualDesktopBarElement@@QEAA@XZ @ 0x1802F4268 (--0CVirtualDesktopBarElement@@QEAA@XZ.c)
 *     ??0CVirtualDesktopNewElement@@QEAA@XZ @ 0x1802F749C (--0CVirtualDesktopNewElement@@QEAA@XZ.c)
 *     ??0CScrollButtonContainer@@QEAA@XZ @ 0x18030C5AC (--0CScrollButtonContainer@@QEAA@XZ.c)
 *     ??0CVirtualDesktopContainerElement@@QEAA@XZ @ 0x18030FC10 (--0CVirtualDesktopContainerElement@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewElementBase::CMultitaskingViewElementBase(CMultitaskingViewElementBase *this)
{
  this->__vftable = (CMultitaskingViewElementBase_vtbl *)CMultitaskingViewElementBase::`vftable';
  this->_rgChildElements._parray = 0LL;
  this->_rgChildElements._celem = 0LL;
  this->_rgChildElements._parrayT = 0LL;
  this->_rgChildElements._celemCapacity = 0LL;
  this->_spEventSink.ptr_ = 0LL;
  *(_QWORD *)&this->_rcElementPosition.left = 0LL;
  *(_QWORD *)&this->_rcElementPosition.right = 0LL;
  this->_isVisible = 1;
  this->_spParentElement.ptr_ = 0LL;
  this->_spThumbnail.ptr_ = 0LL;
  *(_QWORD *)&this->_pointerTracking.state = 0LL;
  this->_pointerTracking.downEvent._ptPixel = 0LL;
  this->_pointerTracking.downEvent._ptHimetric = 0LL;
  this->_pointerTracking.downEvent._inputType = 0;
  this->_pointerTracking.spCaptureElement.ptr_ = 0LL;
  this->_pointerTracking.spPointerOverElement.ptr_ = 0LL;
  this->_pointerTracking.lastEvent._ptPixel = 0LL;
  this->_pointerTracking.lastEvent._ptHimetric = 0LL;
  this->_pointerTracking.lastEvent._inputType = 0;
  this->_spChildFocus.ptr_ = 0LL;
  this->_isFocused = 0;
  this->_weakRefSource._spWeakRef.ptr_ = 0LL;
  this->_spAccessibleObject.ptr_ = 0LL;
  this->_spAnimationCoordinator.ptr_ = 0LL;
}
