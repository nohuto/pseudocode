/*
 * XREFs of ?Release@CUIElement@@UEAAKXZ @ 0x18002DCA0
 * Callers:
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x18002CA78 (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?Release@CUICommand@@UEAAKXZ @ 0x18002DC90 (-Release@CUICommand@@UEAAKXZ.c)
 * Callees:
 *     ??_ECUICommand@@MEAAPEAXI@Z @ 0x18002D940 (--_ECUICommand@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUIElement::Release(CUIElement *this)
{
  unsigned __int32 v1; // ebx
  CUICommand *v3; // rcx
  CUICommand *(__fastcall *v4)(CUICommand *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    v3 = (CUIElement *)((char *)this - 8);
    if ( v3 )
    {
      v4 = **(CUICommand *(__fastcall ***)(CUICommand *, char))v3;
      if ( v4 == CUICommand::`vector deleting destructor' )
        CUICommand::`vector deleting destructor'(v3, 1);
      else
        v4(v3, 1);
    }
  }
  return v1;
}
