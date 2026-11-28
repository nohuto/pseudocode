/*
 * XREFs of ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802E1AB0
 * Callers:
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802EC0E0 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802E287C (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 */

void __fastcall CRearrangeBehavior::CompleteRearrange(
        CRearrangeBehavior *this,
        const Geometry::CPoint *ptContactInWindow,
        bool fInSemanticZoom)
{
  DirectUI::Element *pAttachedElement; // rcx
  CRearrangeBehavior_vtbl *v7; // rax
  CRearrangeBehavior_vtbl *v8; // rax
  RearrangeAutoScrollEvent autoScrollEvent; // [rsp+20h] [rbp-51h] BYREF
  Geometry::CPoint v10; // [rsp+48h] [rbp-29h]
  Geometry::CPoint v11; // [rsp+50h] [rbp-21h]
  bool v12; // [rsp+58h] [rbp-19h]
  bool fIsTouchRearrange; // [rsp+59h] [rbp-18h]
  DirectUI::Element *v14; // [rsp+60h] [rbp-11h]
  int v15; // [rsp+68h] [rbp-9h]
  RearrangeEvent rearrangeEvent; // [rsp+70h] [rbp-1h] BYREF
  int v17; // [rsp+B8h] [rbp+47h]
  Geometry::CPoint ptActualRearrange; // [rsp+D8h] [rbp+67h] BYREF

  if ( this->_fConstrainMouseToWindow )
  {
    ClipCursor(0LL);
    this->_fConstrainMouseToWindow = 0;
  }
  DirectUI::SimpleTimer::Stop(this->_spReflowTimer._obj);
  if ( this->_fIsAutoScrolling )
  {
    pAttachedElement = this->_pAttachedElement;
    *(UID *)&autoScrollEvent.fHandled = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    BYTE1(v10.y) = 0;
    DirectUI::Element::FireEvent(pAttachedElement, (struct DirectUI::Event *)&autoScrollEvent.uidType, 1, 0);
    this->_fIsAutoScrolling = 0;
  }
  this->CalculateRearrangePointFromElement(this, &ptActualRearrange, this->_pAttachedElement);
  if ( this->_fIgnoredLastMove )
  {
    *(UID *)&autoScrollEvent.fHandled = RearrangeEvent::Rearrange;
    v14 = this->_pAttachedElement;
    v10 = ptActualRearrange;
    v11 = *ptContactInWindow;
    fIsTouchRearrange = this->_fIsTouchRearrange;
    v7 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,0,0>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,0,0>::IDuiBehavior::IUnknown::__vftable;
    v12 = fInSemanticZoom;
    v15 = 4;
    v7->SendRearrangeEvent(this, (RearrangeEvent *)&autoScrollEvent.uidType);
  }
  *(UID *)&rearrangeEvent.fHandled = RearrangeEvent::Rearrange;
  *(_QWORD *)&rearrangeEvent.action = this->_pAttachedElement;
  rearrangeEvent.ptContactInWindow = ptActualRearrange.tagPOINT;
  *(Geometry::CPoint *)&rearrangeEvent.fInSemanticZoom = *ptContactInWindow;
  BYTE1(rearrangeEvent.pelRearrangingElement) = this->_fIsTouchRearrange;
  v8 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,0,0>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,0,0>::IDuiBehavior::IUnknown::__vftable;
  LOBYTE(rearrangeEvent.pelRearrangingElement) = fInSemanticZoom;
  v17 = 5;
  v8->SendRearrangeEvent(this, (RearrangeEvent *)&rearrangeEvent.uidType);
  this->_fIsActivelyRearranging = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 0;
  CRearrangeBehavior::_RaiseUiaDragEvents(this, 20028);
}
