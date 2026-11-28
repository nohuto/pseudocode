/*
 * XREFs of ?SetCurrentValue@CDisplayElement@@QEAAJPEAUIUnknown@@@Z @ 0x18042AC34
 * Callers:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x1801216E8 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayElement::SetCurrentValue(IUnknown **this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  IUnknown *v5; // rcx
  struct HGADGET__ *DisplayNode; // rax

  v4 = 0;
  IUnknown_Set(this + 25, a2);
  v5 = this[27];
  if ( v5 )
    v4 = ((__int64 (__fastcall *)(IUnknown *, struct IUnknown *))v5->lpVtbl[3].Release)(v5, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
  InvalidateGadget(DisplayNode);
  return v4;
}
