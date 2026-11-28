/*
 * XREFs of ?DragOver@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803283E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1800B58FC (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1800D96D0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D9BAC (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z @ 0x180328180 (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180328E90 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::DragOver(
        CMultitaskingViewElementBase *this,
        DragAndDropArgs *dragArgs,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  DropEffect v4; // edi
  CMultitaskingViewElementBase_vtbl *v5; // rax
  __int128 v8; // xmm0
  bool (__fastcall *HitTest)(IMultitaskingViewElement *, const Geometry::CPoint *); // rax
  bool v10; // al
  int v11; // ecx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v12; // rax
  IMultitaskingViewElement *ptr; // rcx
  __int64 *ptPixel; // r14
  DropEffect v15; // eax
  bool v16; // zf
  __int64 v17; // rbx
  MultitaskingViewPointerInputArgs *v18; // rax
  MultitaskingViewPointerInputArgs v20; // [rsp+28h] [rbp-49h] BYREF
  CMultitaskingViewElementBase::PointerTracking newState; // [rsp+40h] [rbp-31h] BYREF
  unsigned int inputType; // [rsp+88h] [rbp+17h]
  Geometry::CPoint pt; // [rsp+D8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+E8h] [rbp+77h] BYREF

  inputType = eventArgs->_inputType;
  v4 = Volume;
  pt = eventArgs->_ptPixel;
  v5 = this->__vftable;
  *(_OWORD *)&newState.spPointerOverElement.ptr_ = 0LL;
  v8 = *(_OWORD *)&eventArgs->_ptPixel.x;
  HitTest = v5->HitTest;
  memset((void *)&newState.downEvent, 0, 28);
  *(_OWORD *)&newState.lastEvent._ptHimetric.x = v8;
  v10 = HitTest(this, &pt);
  v11 = _mm_cvtsi128_si32((__m128i)0LL);
  if ( v10 )
    v11 = 2;
  newState.downEvent._ptPixel.x = v11;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    &newState.spPointerOverElement,
    &this->_pointerTracking.spCaptureElement);
  pt = eventArgs->_ptPixel;
  v12 = CMultitaskingViewElementBase::_HitTestChildren(this, &result, &pt);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(
    (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&newState.lastEvent,
    v12);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
  ptr = this->_pointerTracking.spPointerOverElement.ptr_;
  ptPixel = (__int64 *)newState.lastEvent._ptPixel;
  if ( ptr && !ElementHelpers::IsSameElement(ptr, *(IMultitaskingViewElement **)&newState.lastEvent._ptPixel) )
    this->_pointerTracking.spPointerOverElement.ptr_->DragLeave(this->_pointerTracking.spPointerOverElement.ptr_);
  v15 = this->v_OnDragOver(this, dragArgs, eventArgs);
  if ( ptPixel )
  {
    v16 = v15 == Undefined;
    if ( v15 != Undefined )
      goto LABEL_10;
    v17 = *ptPixel;
    v18 = CMultitaskingViewElementBase::_MapArgumentsToChild(this, &v20, eventArgs);
    v15 = (*(unsigned int (__fastcall **)(__int64 *, DragAndDropArgs *, MultitaskingViewPointerInputArgs *))(v17 + 456))(
            ptPixel,
            dragArgs,
            v18);
  }
  v16 = v15 == Undefined;
LABEL_10:
  if ( !v16 )
    v4 = v15;
  CMultitaskingViewElementBase::PointerTracking::operator=(
    &this->_pointerTracking,
    (const CMultitaskingViewElementBase::PointerTracking *)&newState.downEvent);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&newState.lastEvent);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&newState.spPointerOverElement);
  return (unsigned int)v4;
}
