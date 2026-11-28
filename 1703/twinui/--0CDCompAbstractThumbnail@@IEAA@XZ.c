/*
 * XREFs of ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800E3C28
 * Callers:
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6800 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6D30 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800F6E20 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@VNil@Details.c)
 *     ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x1800F7184 (--0CDCompWindowThumbnail@@QEAA@XZ.c)
 *     ??0CAppLayoutThumbnail@@QEAA@XZ @ 0x1802481B4 (--0CAppLayoutThumbnail@@QEAA@XZ.c)
 *     ??0CDCompVirtualDesktopThumbnail@@QEAA@XZ @ 0x1802482A8 (--0CDCompVirtualDesktopThumbnail@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::CDCompAbstractThumbnail(CDCompAbstractThumbnail *this)
{
  this->_spVisual.ptr_ = 0LL;
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailParent,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailParent::IUnknown::__vftable = (CDCompAbstractThumbnail_vtbl *)CDCompAbstractThumbnail::`vftable';
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::IDCompThumbnail::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *)CDCompAbstractThumbnail::`vftable'{for `IDCompThumbnail'};
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailChild::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CDCompAbstractThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  this->_sizeUnscaled = 0LL;
  *(_QWORD *)&this->_cxBorder = 0LL;
  this->_borderMode = None;
  this->_spScaleTransform.ptr_ = 0LL;
  this->_spCenterTransform.ptr_ = 0LL;
  this->_spTiltTransform.ptr_ = 0LL;
  this->_spProjectionTransform.ptr_ = 0LL;
  this->_spThumbnailBackgroundScaleTransform.ptr_ = 0LL;
  this->_spSecondaryOffset.ptr_ = 0LL;
  this->_spSecondaryScaleOffset.ptr_ = 0LL;
  this->_spSecondaryBorderScaleOffset.ptr_ = 0LL;
  this->_spSecondaryClipOffset.ptr_ = 0LL;
  this->_spThumbnailVisual.ptr_ = 0LL;
  this->_spClippingVisual.ptr_ = 0LL;
  this->_spCenteredVisual.ptr_ = 0LL;
  this->_spBorderVisual.ptr_ = 0LL;
  this->_spFrameVisual.ptr_ = 0LL;
  this->_spClip.ptr_ = 0LL;
  this->_spVisualEffect.ptr_ = 0LL;
  this->_innerFrame.m_color = 0;
  *(_QWORD *)&this->_innerFrame.m_opacity = 1065353216LL;
  this->_innerFrame.m_size = 0LL;
  this->_innerFrame.m_scale.ptr_ = 0LL;
  this->_innerFrame.m_device.ptr_ = 0LL;
  this->_innerFrame.m_contentBitmap.ptr_ = 0LL;
  this->_innerFrame.m_root.ptr_ = 0LL;
  this->_innerFrame.m_top.ptr_ = 0LL;
  this->_innerFrame.m_right.ptr_ = 0LL;
  this->_innerFrame.m_bottom.ptr_ = 0LL;
  this->_innerFrame.m_left.ptr_ = 0LL;
  this->_innerFrame.m_verticalEdgeScale.ptr_ = 0LL;
  this->_innerFrame.m_horizontalEdgeScale.ptr_ = 0LL;
  this->_innerFrame.m_staticScale[0] = 1.0;
  this->_innerFrame.m_staticScale[1] = 1.0;
  this->_outerFrame.m_color = 0;
  *(_QWORD *)&this->_outerFrame.m_opacity = 1065353216LL;
  this->_outerFrame.m_size = 0LL;
  this->_outerFrame.m_scale.ptr_ = 0LL;
  this->_outerFrame.m_device.ptr_ = 0LL;
  this->_outerFrame.m_contentBitmap.ptr_ = 0LL;
  this->_outerFrame.m_root.ptr_ = 0LL;
  this->_outerFrame.m_top.ptr_ = 0LL;
  this->_outerFrame.m_right.ptr_ = 0LL;
  this->_outerFrame.m_bottom.ptr_ = 0LL;
  this->_outerFrame.m_left.ptr_ = 0LL;
  this->_outerFrame.m_verticalEdgeScale.ptr_ = 0LL;
  this->_outerFrame.m_horizontalEdgeScale.ptr_ = 0LL;
  this->_outerFrame.m_staticScale[0] = 1.0;
  this->_outerFrame.m_staticScale[1] = 1.0;
  this->_fMaintainAspectRatio = 1;
  this->_spWindow.ptr_ = 0LL;
  this->_spDeviceManager.ptr_ = 0LL;
  this->_spVisualParent.ptr_ = 0LL;
  this->_spDevice.ptr_ = 0LL;
  this->_spWAM.ptr_ = 0LL;
  this->_spTransitionLibrary.ptr_ = 0LL;
  this->_spScaleAnimationVariable.ptr_ = 0LL;
  this->_spBorderScaleAnimationVariable.ptr_ = 0LL;
  this->_spCenterPosAnimationVariable.ptr_ = 0LL;
  this->_spOpacityAnimationVariable.ptr_ = 0LL;
  this->_spClipAnimationVariable.ptr_ = 0LL;
  this->_spRotateAnimationVariable.ptr_ = 0LL;
  this->_opacity = 1.0;
}
