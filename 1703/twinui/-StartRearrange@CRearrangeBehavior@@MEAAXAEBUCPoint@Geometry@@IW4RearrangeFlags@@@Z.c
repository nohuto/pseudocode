/*
 * XREFs of ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802E2580
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802EC3C0 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802E1624 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802E287C (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1804A9268 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

void __fastcall CRearrangeBehavior::StartRearrange(
        CRearrangeBehavior *this,
        const Geometry::CPoint *ptContactInWindow,
        unsigned int uDevice,
        RearrangeFlags rearrangeFlags)
{
  DirectUI::TouchButton *v6; // rax
  CRearrangeBehavior_vtbl *v7; // rax
  DirectUI::Element *pAttachedElement; // r8
  Geometry::CPoint *(__fastcall *CalculateRearrangePointFromElement)(CRearrangeBehavior *, Geometry::CPoint *, DirectUI::Element *); // rax
  ULONGLONG TickCount64; // rax
  DirectUI::SimpleTimer *obj; // rbx
  float flDuration; // xmm6_4
  unsigned int cRepeats; // eax
  float v14; // xmm1_4
  DirectUI::Element *v15; // rcx
  CRearrangeBehavior_vtbl *v16; // rax
  HWND__ *phwnd; // [rsp+28h] [rbp-E0h] BYREF
  int v18; // [rsp+30h] [rbp-D8h] BYREF
  _DWORD v19[5]; // [rsp+34h] [rbp-D4h] BYREF
  void (__fastcall *v20)(GMA_ACTIONINFO *); // [rsp+48h] [rbp-C0h]
  RearrangeEvent rearrangeEvent; // [rsp+50h] [rbp-B8h] BYREF
  int v22; // [rsp+98h] [rbp-70h]
  RearrangeEvent rearrangeInitializeEvent; // [rsp+A0h] [rbp-68h] BYREF
  int v24; // [rsp+E8h] [rbp-20h]
  tagRECT rcWindow; // [rsp+F0h] [rbp-18h] BYREF

  if ( !uDevice
    && (rearrangeFlags & 1) != 0
    && DUI_GetElementRootHWND(this->_pAttachedElement, &phwnd) >= 0
    && GetWindowRect(phwnd, (LPRECT)&rcWindow.right) )
  {
    this->_fConstrainMouseToWindow = 1;
    ClipCursor((const RECT *)&rcWindow.right);
  }
  v6 = element_cast<DirectUI::TouchButton>(this->_pAttachedElement);
  if ( v6 )
    DirectUI::TouchButton::CancelClick(v6, ClickDevice_None);
  v7 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,0,0>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,0,0>::IDuiBehavior::IUnknown::__vftable;
  pAttachedElement = this->_pAttachedElement;
  *(_WORD *)&this->_fIgnoredLastMove = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 1;
  CalculateRearrangePointFromElement = v7->CalculateRearrangePointFromElement;
  this->_fIsActivelyRearranging = 1;
  this->_ptLastRearrangeTarget = *CalculateRearrangePointFromElement(this, (Geometry::CPoint *)&phwnd, pAttachedElement);
  TickCount64 = GetTickCount64();
  obj = this->_spReflowTimer._obj;
  this->_ulLastMoveTick = TickCount64;
  flDuration = obj->_flDuration;
  DirectUI::SimpleTimer::Stop(obj);
  v18 = 40;
  memset_0(v19, 0, 0x24uLL);
  cRepeats = obj->_cRepeats;
  v14 = obj->_flDuration;
  v19[4] = -1;
  v19[3] = cRepeats;
  v20 = DirectUI::SimpleTimer::s_ActionCallback;
  *(float *)v19 = flDuration;
  v19[1] = 0;
  *(float *)&v19[2] = v14;
  rearrangeEvent.peTarget = (DirectUI::Element *)obj;
  obj->_hAction = (HACTION__ *)CreateAction(&v18);
  v15 = this->_pAttachedElement;
  *(UID *)&rearrangeInitializeEvent.fHandled = RearrangeEvent::Rearrange;
  *(_QWORD *)&rearrangeInitializeEvent.action = v15;
  v24 = 2;
  DirectUI::Element::FireEvent(v15, (struct DirectUI::Event *)&rearrangeInitializeEvent.uidType, 1, 0);
  *(UID *)&rearrangeEvent.fHandled = RearrangeEvent::Rearrange;
  *(_QWORD *)&rearrangeEvent.action = this->_pAttachedElement;
  rearrangeEvent.ptContactInWindow = (tagPOINT)this->_ptLastRearrangeTarget;
  *(Geometry::CPoint *)&rearrangeEvent.fInSemanticZoom = *ptContactInWindow;
  BYTE1(rearrangeEvent.pelRearrangingElement) = this->_fIsTouchRearrange;
  v16 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,0,0>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,0,0>::IDuiBehavior::IUnknown::__vftable;
  v22 = 3;
  LOBYTE(rearrangeEvent.pelRearrangingElement) = 0;
  v16->SendRearrangeEvent(this, (RearrangeEvent *)&rearrangeEvent.uidType);
  CRearrangeBehavior::_RaiseUiaDragEvents(this, 20026);
}
