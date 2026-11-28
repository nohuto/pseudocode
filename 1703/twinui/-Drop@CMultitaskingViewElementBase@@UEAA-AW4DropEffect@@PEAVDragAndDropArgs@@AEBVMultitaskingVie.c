/*
 * XREFs of ?Drop@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803285B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z @ 0x180328120 (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180328E90 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::Drop(
        CMultitaskingViewElementBase *this,
        DragAndDropArgs *dragArgs,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  IMultitaskingViewElement *ptr; // r15
  IMultitaskingViewElement_vtbl *v7; // rbx
  MultitaskingViewPointerInputArgs *v8; // rax
  DropEffect v9; // ebx
  MultitaskingViewPointerInputArgs result; // [rsp+20h] [rbp-60h] BYREF
  CMultitaskingViewElementBase::PointerTracking __that; // [rsp+38h] [rbp-48h] BYREF

  ((void (__fastcall *)(CMultitaskingViewElementBase *))this->DragOver)(this);
  ptr = this->_pointerTracking.spPointerOverElement.ptr_;
  if ( !ptr
    || (v7 = ptr->__vftable,
        v8 = CMultitaskingViewElementBase::_MapArgumentsToChild(this, &result, eventArgs),
        v9 = v7->Drop(ptr, dragArgs, v8),
        v9 == Undefined) )
  {
    v9 = this->v_OnDrop(this, dragArgs, eventArgs);
  }
  memset_0(&__that, 0, sizeof(__that));
  memset(&__that, 0, 28);
  memset(&__that.spCaptureElement, 0, 36);
  CMultitaskingViewElementBase::PointerTracking::operator=(&this->_pointerTracking, &__that);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&__that.spPointerOverElement);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&__that.spCaptureElement);
  return (unsigned int)v9;
}
