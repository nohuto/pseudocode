/*
 * XREFs of ??1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ @ 0x1803326B4
 * Callers:
 *     ?PointerDown@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180332710 (-PointerDown@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerI.c)
 *     ?PointerLeave@CMultitaskingViewButtonElement@@UEAAXXZ @ 0x180332760 (-PointerLeave@CMultitaskingViewButtonElement@@UEAAXXZ.c)
 *     ?PointerMove@CMultitaskingViewButtonElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180332790 (-PointerMove@CMultitaskingViewButtonElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?PointerUp@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803327D0 (-PointerUp@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180186A74 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 */

void __fastcall CMultitaskingViewButtonElement::CDetectRenderModeChange::~CDetectRenderModeChange(
        CMultitaskingViewButtonElement::CDetectRenderModeChange *this)
{
  CMultitaskingViewButtonElement::ButtonRenderMode v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  CMultitaskingViewButtonElement *ptr; // rcx

  LOBYTE(v2) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(this->_spThis.ptr_);
  v4 = (unsigned int)v2;
  if ( v2 != this->_initialRenderMode )
    this->_spThis.ptr_->v_SetRenderMode(this->_spThis.ptr_, v2);
  ptr = this->_spThis.ptr_;
  if ( this->_spThis.ptr_ )
  {
    this->_spThis.ptr_ = 0LL;
    ((void (__fastcall *)(CMultitaskingViewButtonElement *, __int64, __int64))ptr->Release)(ptr, v3, v4);
  }
}
