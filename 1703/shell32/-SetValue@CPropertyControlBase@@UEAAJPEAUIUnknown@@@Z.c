/*
 * XREFs of ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x180032000
 * Callers:
 *     ?SetValue@CPropertyControlBase@@W7EAAJPEAUIUnknown@@@Z @ 0x1801126B0 (-SetValue@CPropertyControlBase@@W7EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180031100 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x18038FA7C (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

__int64 __fastcall CPropertyControlBase::SetValue(CPropertyControlBase *this, struct IUnknown *a2)
{
  CPropertyControlBase *v2; // rbx
  __int64 (__fastcall *v3)(IUnknown **, IUnknown *); // rax
  IUnknown **v4; // rcx
  int v5; // eax
  unsigned int v6; // edi

  v2 = (CPropertyControlBase *)((char *)this - 64);
  v3 = *(__int64 (__fastcall **)(IUnknown **, IUnknown *))(*((_QWORD *)this - 8) + 120LL);
  v4 = (IUnknown **)((char *)this - 64);
  if ( v3 == CIconListControl::v_SetValue )
    v5 = CIconListControl::v_SetValue(v4, a2);
  else
    v5 = v3(v4, a2);
  v6 = v5;
  if ( v5 >= 0 && (*((_BYTE *)v2 + 204) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip(v2);
  return v6;
}
