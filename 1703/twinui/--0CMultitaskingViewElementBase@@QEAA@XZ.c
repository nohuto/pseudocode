/*
 * XREFs of ??0CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800EA3D0
 * Callers:
 *     ??0LightDismissElement@@QEAA@XZ @ 0x1800D5CB0 (--0LightDismissElement@@QEAA@XZ.c)
 *     ??0InputEaterElement@@QEAA@XZ @ 0x1800D5D34 (--0InputEaterElement@@QEAA@XZ.c)
 *     ??0CScrollViewerHost@@QEAA@XZ @ 0x1800D64F8 (--0CScrollViewerHost@@QEAA@XZ.c)
 *     ??0CMultitaskingViewFrameElement@@QEAA@XZ @ 0x1800D879C (--0CMultitaskingViewFrameElement@@QEAA@XZ.c)
 *     ??0CGlyphButtonElement@@QEAA@XZ @ 0x1800DEC84 (--0CGlyphButtonElement@@QEAA@XZ.c)
 *     ??0CSwitchItemElement@@QEAA@XZ @ 0x1800E1F10 (--0CSwitchItemElement@@QEAA@XZ.c)
 *     ??0SwitchItemThumbnailElement@@QEAA@XZ @ 0x1800E79DC (--0SwitchItemThumbnailElement@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UISwitchItemGrid@@UIObservableObjectArrayChanged@@UIObservableObjectArrayChangedBeginEnd@@UIMultitaskingViewTelemetryHost@@UIScrollableElement@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800FBE54 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UISwitc.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1800FBF50 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@U-$Chai.c)
 *     ??0CShrinkButtonElement@@QEAA@XZ @ 0x180186964 (--0CShrinkButtonElement@@QEAA@XZ.c)
 *     ??0CVirtualDesktopBarElement@@QEAA@XZ @ 0x1803212B8 (--0CVirtualDesktopBarElement@@QEAA@XZ.c)
 *     ??0CVirtualDesktopNewElement@@QEAA@XZ @ 0x180324214 (--0CVirtualDesktopNewElement@@QEAA@XZ.c)
 *     ??0CScrollButtonContainer@@QEAA@XZ @ 0x180338C88 (--0CScrollButtonContainer@@QEAA@XZ.c)
 *     ??0CVirtualDesktopContainerElement@@QEAA@XZ @ 0x18033C15C (--0CVirtualDesktopContainerElement@@QEAA@XZ.c)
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
