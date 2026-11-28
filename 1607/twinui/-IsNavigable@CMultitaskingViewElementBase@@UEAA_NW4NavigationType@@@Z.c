/*
 * XREFs of ?IsNavigable@CMultitaskingViewElementBase@@UEAA_NW4NavigationType@@@Z @ 0x1801A7610
 * Callers:
 *     ?v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1801A7500 (-v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA-AV-$ComPtr@UIMultitaskingViewElemen.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CMultitaskingViewElementBase::IsNavigable(_BYTE *a1, int a2)
{
  char v2; // bl

  if ( !a1[64] )
    return 0;
  v2 = 1;
  if ( a2 == 1 && !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 168LL))(a1) )
    return 0;
  return v2;
}
