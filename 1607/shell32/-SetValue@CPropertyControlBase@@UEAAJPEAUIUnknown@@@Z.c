/*
 * XREFs of ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x18011EA00
 * Callers:
 *     ?SetValue@CPropertyControlBase@@W7EAAJPEAUIUnknown@@@Z @ 0x1801B2590 (-SetValue@CPropertyControlBase@@W7EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18011F680 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180177370 (-v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1801777C0 (-v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x180420524 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

__int64 __fastcall CPropertyControlBase::SetValue(CPropertyControlBase *this, struct IUnknown *a2)
{
  CIconListControl *v2; // rbx
  int (*v3)(CIconListControl *__hidden, struct IUnknown *); // rax
  int v4; // eax
  unsigned int v5; // edi

  v2 = (CPropertyControlBase *)((char *)this - 64);
  v3 = *(int (**)(CIconListControl *__hidden, struct IUnknown *))(*((_QWORD *)this - 8) + 120LL);
  if ( v3 == CIconListControl::v_SetValue )
  {
    v4 = CIconListControl::v_SetValue(v2, a2);
  }
  else if ( v3 == CPathPropertyControl::v_SetValue )
  {
    v4 = CPathPropertyControl::v_SetValue(v2, a2);
  }
  else if ( v3 == CPinPropertyControl::v_SetValue )
  {
    v4 = CPinPropertyControl::v_SetValue(v2, a2);
  }
  else
  {
    v4 = ((__int64 (__fastcall *)(CIconListControl *, struct IUnknown *))v3)(v2, a2);
  }
  v5 = v4;
  if ( v4 >= 0 && (*((_BYTE *)v2 + 204) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip(v2);
  return v5;
}
