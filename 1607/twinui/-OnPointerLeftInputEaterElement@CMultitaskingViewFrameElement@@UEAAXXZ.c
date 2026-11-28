/*
 * XREFs of ?OnPointerLeftInputEaterElement@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180014E70
 * Callers:
 *     ?v_OnPointerLeave@InputEaterElement@@MEAAXXZ @ 0x180016740 (-v_OnPointerLeave@InputEaterElement@@MEAAXXZ.c)
 * Callees:
 *     ?RemoveChild@CMultitaskingViewFrameElement@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x18013FA30 (-RemoveChild@CMultitaskingViewFrameElement@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 */

void __fastcall CMultitaskingViewFrameElement::OnPointerLeftInputEaterElement(CMultitaskingViewFrameElement *this)
{
  struct IMultitaskingViewElement *v1; // rdx
  CMultitaskingViewFrameElement *v2; // rcx
  __int64 (__fastcall *v3)(CMultitaskingViewFrameElement *__hidden, struct IMultitaskingViewElement *, bool); // rax
  __int64 (__fastcall *v4)(CMultitaskingViewFrameElement *__hidden, struct IMultitaskingViewElement *, bool); // r8

  v1 = (struct IMultitaskingViewElement *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    v2 = (CMultitaskingViewFrameElement *)((char *)this - 216);
    v4 = CMultitaskingViewFrameElement::RemoveChild;
    v3 = *(__int64 (__fastcall **)(CMultitaskingViewFrameElement *__hidden, struct IMultitaskingViewElement *, bool))(*(_QWORD *)v2 + 72LL);
    LOBYTE(v4) = 1;
    if ( v3 == CMultitaskingViewFrameElement::RemoveChild )
      CMultitaskingViewFrameElement::RemoveChild(v2, v1, 1);
    else
      v3(v2, v1, (bool)v4);
  }
}
