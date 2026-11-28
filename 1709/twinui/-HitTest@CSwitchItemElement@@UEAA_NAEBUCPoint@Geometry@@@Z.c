/*
 * XREFs of ?HitTest@CSwitchItemElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1802FB0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z @ 0x18015EBF8 (-_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z.c)
 */

bool __fastcall CSwitchItemElement::HitTest(CSwitchItemElement *this, const Geometry::CPoint *pt)
{
  int bottom; // r8d
  int right; // r10d
  int left; // r9d
  int v7; // r8d
  int top; // ecx
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  CSwitchItemElement_vtbl *v12; // rax
  ElementMapping *v13; // rax
  Geometry::CRect rcLabel; // [rsp+20h] [rbp-30h] BYREF
  Geometry::CRect rcClose; // [rsp+30h] [rbp-20h] BYREF
  Geometry::CRect rcThumbnail; // [rsp+40h] [rbp-10h] BYREF
  tagPOINT point; // [rsp+60h] [rbp+10h] BYREF
  char v19; // [rsp+68h] [rbp+18h] BYREF

  rcClose = 0LL;
  rcLabel = 0LL;
  rcThumbnail = 0LL;
  CSwitchItemElement::_GetLayoutRects(this, &rcClose, &rcLabel, &rcThumbnail);
  bottom = rcLabel.bottom;
  right = rcLabel.right;
  left = rcLabel.left;
  if ( rcThumbnail.bottom > rcLabel.bottom )
    bottom = rcThumbnail.bottom;
  rcLabel.bottom = bottom;
  v7 = rcClose.bottom;
  if ( rcThumbnail.right > rcLabel.right )
    right = rcThumbnail.right;
  top = rcLabel.top;
  rcLabel.right = right;
  if ( rcThumbnail.top < rcLabel.top )
    top = rcThumbnail.top;
  rcLabel.top = top;
  v9 = rcClose.top;
  if ( rcThumbnail.left < rcLabel.left )
    left = rcThumbnail.left;
  v10 = rcClose.right;
  rcLabel.left = left;
  if ( rcLabel.bottom > rcClose.bottom )
    v7 = rcLabel.bottom;
  rcClose.bottom = v7;
  if ( right > rcClose.right )
    v10 = right;
  rcClose.right = v10;
  if ( rcLabel.top < rcClose.top )
    v9 = rcLabel.top;
  v11 = rcClose.left;
  rcClose.top = v9;
  if ( left < rcClose.left )
    v11 = left;
  rcClose.left = v11;
  v12 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::HotTrackingElement::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CMultitaskingViewElementBase>::CMultitaskingViewElementBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableMultitaskingViewElement::IMultitaskingViewElement::IUnknown::__vftable;
  rcThumbnail = rcClose;
  v13 = v12->GetCoordinateMapping(this, (ElementMapping *)&v19);
  point = pt->tagPOINT;
  point.x += v13->m_ParentToChildOffset.cx;
  point.y += v13->m_ParentToChildOffset.cy;
  return Geometry::CRect::Contains(&rcThumbnail, &point);
}
