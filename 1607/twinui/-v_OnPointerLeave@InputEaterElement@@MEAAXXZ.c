/*
 * XREFs of ?v_OnPointerLeave@InputEaterElement@@MEAAXXZ @ 0x180016740
 * Callers:
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800125C0 (-PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall InputEaterElement::v_OnPointerLeave(InputEaterElement *this)
{
  CMultitaskingViewFrameElement *v1; // rcx
  void (*v2)(void); // rax

  v1 = (CMultitaskingViewFrameElement *)*((_QWORD *)this + 26);
  v2 = *(void (**)(void))(*(_QWORD *)v1 + 24LL);
  if ( (char *)v2 == (char *)CMultitaskingViewFrameElement::OnPointerLeftInputEaterElement )
    CMultitaskingViewFrameElement::OnPointerLeftInputEaterElement(v1);
  else
    v2();
}
