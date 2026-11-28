/*
 * XREFs of ?v_OnOpen@CSFToolbar@@MEAAJHH@Z @ 0x18051AB40
 * Callers:
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z @ 0x1805284F0 (-v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHNavigateToFavorite @ 0x1804FBDF8 (SHNavigateToFavorite.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180518F38 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

__int64 __fastcall CSFToolbar::v_OnOpen(IUnknown *punk, unsigned int a2, int a3)
{
  int Site; // ebx
  int v6; // edi
  ITEMIDLIST *v7; // rsi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  Site = -2147467259;
  v6 = 0;
  v7 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)punk, a2, 0LL);
  if ( v7 )
  {
    Site = IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
    if ( Site >= 0 )
    {
      if ( a3 )
        v6 = 32;
      Site = SHNavigateToFavorite(
               (IUnknown *)punk[27].lpVtbl,
               (const struct _ITEMIDLIST_RELATIVE *)v7,
               (IUnknown *)ppv,
               v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v7);
  }
  return (unsigned int)Site;
}
