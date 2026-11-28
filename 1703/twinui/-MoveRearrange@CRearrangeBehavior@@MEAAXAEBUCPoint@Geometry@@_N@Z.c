/*
 * XREFs of ?MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802E1F60
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802EC1B0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x1802E2760 (-_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z.c)
 */

void __fastcall CRearrangeBehavior::MoveRearrange(
        CRearrangeBehavior *this,
        const Geometry::CPoint *ptContactInWindow,
        bool fSendEvent)
{
  float v5; // xmm9_4
  signed __int64 v6; // rax
  float v7; // xmm6_4
  float v8; // xmm6_4
  signed __int64 v9; // rax
  float v10; // xmm0_4
  CRearrangeBehavior_vtbl *v11; // rax
  RearrangeEvent rearrangeEvent; // [rsp+20h] [rbp-21h] BYREF
  int v13; // [rsp+68h] [rbp+27h]
  Geometry::CPoint ptRearrangeTarget; // [rsp+A8h] [rbp+67h] BYREF

  this->_ptLastMovePoint = *ptContactInWindow;
  this->_fSendEvent = fSendEvent;
  CRearrangeBehavior::_CheckForAutoScroll(this, ptContactInWindow);
  if ( !this->_fIsAutoScrolling && this->_fSendEvent )
  {
    this->CalculateRearrangePointFromElement(this, &ptRearrangeTarget, this->_pAttachedElement);
    v5 = (float)((ptRearrangeTarget.y - this->_ptLastRearrangeTarget.y)
               * (ptRearrangeTarget.y - this->_ptLastRearrangeTarget.y)
               + (ptRearrangeTarget.x - this->_ptLastRearrangeTarget.x)
               * (ptRearrangeTarget.x - this->_ptLastRearrangeTarget.x));
    v6 = GetTickCount64() - this->_ulLastMoveTick;
    v7 = (float)(int)v6;
    if ( v6 < 0 )
      v7 = v7 + 1.8446744e19;
    v8 = v7 * 0.40000001;
    v9 = GetTickCount64() - this->_ulLastMoveTick;
    v10 = (float)(int)v9;
    if ( v9 < 0 )
      v10 = v10 + 1.8446744e19;
    if ( (float)((float)(v10 * 0.40000001) * v8) <= v5 || this->ShouldDelayInitialReflow(this, ptContactInWindow) )
    {
      this->_fIgnoredLastMove = 1;
    }
    else
    {
      *(UID *)&rearrangeEvent.fHandled = RearrangeEvent::Rearrange;
      *(_QWORD *)&rearrangeEvent.action = this->_pAttachedElement;
      rearrangeEvent.ptContactInWindow = ptRearrangeTarget.tagPOINT;
      *(Geometry::CPoint *)&rearrangeEvent.fInSemanticZoom = *ptContactInWindow;
      BYTE1(rearrangeEvent.pelRearrangingElement) = this->_fIsTouchRearrange;
      v11 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,0,0>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,0,0>::IDuiBehavior::IUnknown::__vftable;
      LOBYTE(rearrangeEvent.pelRearrangingElement) = 0;
      v13 = 4;
      v11->SendRearrangeEvent(this, (RearrangeEvent *)&rearrangeEvent.uidType);
    }
    this->_ptLastRearrangeTarget = ptRearrangeTarget;
  }
  this->_ulLastMoveTick = GetTickCount64();
}
