/*
 * XREFs of ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180186D34
 * Callers:
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800E1160 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x1800E74E0 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     ?_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ @ 0x1800E89A4 (-_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E89D8 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E8C30 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA460 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800FCB50 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180328A10 (-PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInp.c)
 *     ?PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180328C60 (-PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1800B58FC (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1800D96D0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D9BAC (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z @ 0x1803280BC (--0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z @ 0x180328180 (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180328E90 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 */

void __fastcall CMultitaskingViewElementBase::_PointerMove(
        CMultitaskingViewElementBase *this,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  unsigned int inputType; // eax
  PointerButton buttonDown; // r12d
  unsigned int v6; // r15d
  __int128 v7; // xmm0
  bool v8; // al
  CMultitaskingViewElementBase::PointerState state; // ecx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v10; // rax
  IMultitaskingViewElement *ptr; // rdi
  IMultitaskingViewElement *v12; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *p_spCaptureElement; // rdx
  IMultitaskingViewElement *v14; // rbx
  IMultitaskingViewElement_vtbl *v15; // rdi
  MultitaskingViewPointerInputArgs *v16; // rax
  IMultitaskingViewElement *ptPixel; // rbx
  int SystemMetrics; // edi
  int v19; // eax
  CMultitaskingViewElementBase_vtbl *v20; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElementToReceiveMove; // [rsp+20h] [rbp-99h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+28h] [rbp-91h] BYREF
  CMultitaskingViewElementBase::PointerTracking newState; // [rsp+30h] [rbp-89h] BYREF
  CMultitaskingViewElementBase::PointerTracking oldState; // [rsp+80h] [rbp-39h] BYREF
  Geometry::CRect dragThreshold; // [rsp+D0h] [rbp+17h] BYREF

  CMultitaskingViewElementBase::PointerTracking::PointerTracking(&oldState, &this->_pointerTracking);
  inputType = eventArgs->_inputType;
  buttonDown = oldState.buttonDown;
  v6 = oldState.downEvent._inputType;
  newState.state = None;
  *(_OWORD *)&newState.spCaptureElement.ptr_ = 0LL;
  v7 = *(_OWORD *)&eventArgs->_ptPixel.x;
  newState.lastEvent._inputType = inputType;
  newState.buttonDown = oldState.buttonDown;
  *(_OWORD *)&newState.lastEvent._ptPixel.x = v7;
  newState.downEvent = oldState.downEvent;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&newState.spCaptureElement, &oldState.spCaptureElement);
  spElementToReceiveMove.ptr_ = (IMultitaskingViewElement *)eventArgs->_ptPixel;
  v8 = this->HitTest(this, (const Geometry::CPoint *)&spElementToReceiveMove);
  state = newState.state;
  if ( v8 )
    state = Telemetry;
  spElementToReceiveMove.ptr_ = (IMultitaskingViewElement *)eventArgs->_ptPixel;
  newState.state = state;
  v10 = CMultitaskingViewElementBase::_HitTestChildren(this, &result, (const Geometry::CPoint *)&spElementToReceiveMove);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&newState.spPointerOverElement, v10);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
  ptr = newState.spCaptureElement.ptr_;
  if ( newState.spCaptureElement.ptr_
    && !ElementHelpers::IsSameElement(newState.spCaptureElement.ptr_, newState.spPointerOverElement.ptr_) )
  {
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&newState.spPointerOverElement);
    ptr = newState.spCaptureElement.ptr_;
  }
  CMultitaskingViewElementBase::PointerTracking::operator=(&this->_pointerTracking, &newState);
  v12 = oldState.spPointerOverElement.ptr_;
  if ( oldState.spPointerOverElement.ptr_
    && !ElementHelpers::IsSameElement(oldState.spPointerOverElement.ptr_, newState.spPointerOverElement.ptr_) )
  {
    v12->PointerLeave(v12);
  }
  spElementToReceiveMove.ptr_ = 0LL;
  p_spCaptureElement = &newState.spCaptureElement;
  if ( !ptr )
    p_spCaptureElement = &newState.spPointerOverElement;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&spElementToReceiveMove, p_spCaptureElement);
  v14 = spElementToReceiveMove.ptr_;
  if ( spElementToReceiveMove.ptr_ )
  {
    v15 = spElementToReceiveMove.ptr_->__vftable;
    v16 = CMultitaskingViewElementBase::_MapArgumentsToChild(
            this,
            (MultitaskingViewPointerInputArgs *)&dragThreshold,
            eventArgs);
    v15->PointerMove(v14, v16);
  }
  else if ( buttonDown )
  {
    if ( v6 )
    {
      ptPixel = (IMultitaskingViewElement *)oldState.downEvent._ptPixel;
      dragThreshold.left = oldState.downEvent._ptPixel.x;
      dragThreshold.top = oldState.downEvent._ptPixel.y;
      dragThreshold.right = oldState.downEvent._ptPixel.x + 1;
      dragThreshold.bottom = oldState.downEvent._ptPixel.y + 1;
      SystemMetrics = GetSystemMetrics(69);
      v19 = GetSystemMetrics(68);
      InflateRect(&dragThreshold, v19, SystemMetrics);
      result.ptr_ = (IMultitaskingViewElement *)eventArgs->_ptPixel;
      if ( !Geometry::CRect::Contains(&dragThreshold, (const tagPOINT *)&result) )
      {
        v20 = this->__vftable;
        result.ptr_ = ptPixel;
        v20->v_StartDrag(this, (const Geometry::CPoint *)&result);
        *(_OWORD *)&this->_pointerTracking.downEvent._ptPixel.x = 0LL;
        this->_pointerTracking.downEvent._inputType = 0;
      }
    }
  }
  this->v_OnPointerMove(this, eventArgs);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElementToReceiveMove);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&newState.spPointerOverElement);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&newState.spCaptureElement);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&oldState.spPointerOverElement);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&oldState.spCaptureElement);
}
