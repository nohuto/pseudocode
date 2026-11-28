/*
 * XREFs of ?_OnMouseLeave@CMultitaskingViewFrame@@AEAAXXZ @ 0x180015490
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?PointerLeave@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180015410 (-PointerLeave@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::_OnMouseLeave(CMultitaskingViewFrame *this)
{
  CMultitaskingViewFrameElement *v2; // rcx
  void (*v3)(void); // rax

  v2 = (CMultitaskingViewFrameElement *)*((_QWORD *)this + 313);
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 216LL);
    if ( (char *)v3 == (char *)CMultitaskingViewFrameElement::PointerLeave )
      CMultitaskingViewFrameElement::PointerLeave(v2);
    else
      v3();
  }
  *((_WORD *)this + 1276) = 0;
}
