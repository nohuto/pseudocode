/*
 * XREFs of ?GetMenu@CMenuBand@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x180027330
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMenu@CMenuStaticToolbar@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x1800299D0 (-GetMenu@CMenuStaticToolbar@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::GetMenu(CMenuBand *this, HMENU *a2, HWND *a3, unsigned int *a4)
{
  CMenuStaticToolbar *v4; // rcx
  __int64 result; // rax
  __int64 (__fastcall *v6)(CMenuStaticToolbar *__hidden, HMENU *, HWND *, unsigned int *); // rax

  v4 = (CMenuStaticToolbar *)*((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v4 )
  {
    v6 = *(__int64 (__fastcall **)(CMenuStaticToolbar *__hidden, HMENU *, HWND *, unsigned int *))(*(_QWORD *)v4 + 216LL);
    if ( v6 == CMenuStaticToolbar::GetMenu )
      return CMenuStaticToolbar::GetMenu(v4, a2, a3, a4);
    else
      return v6(v4, a2, a3, a4);
  }
  return result;
}
