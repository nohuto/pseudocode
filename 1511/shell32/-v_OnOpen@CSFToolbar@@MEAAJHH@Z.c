/*
 * XREFs of ?v_OnOpen@CSFToolbar@@MEAAJHH@Z @ 0x18054B2C0
 * Callers:
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z @ 0x180559A10 (-v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHNavigateToFavorite @ 0x180510EBC (SHNavigateToFavorite.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180549554 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

__int64 __fastcall CSFToolbar::v_OnOpen(IUnknown *punk, unsigned int a2, int a3)
{
  int Site; // esi
  unsigned int v6; // ebx
  ITEMIDLIST *v7; // rbp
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
      Site = SHNavigateToFavorite((IUnknown *)punk[27].lpVtbl, v7, (IUnknown *)ppv, v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v7);
  }
  return (unsigned int)Site;
}
