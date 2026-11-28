/*
 * XREFs of ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x180499468
 * Callers:
 *     ?EmptyToolbar@CSFToolbar@@UEAAXXZ @ 0x180499130 (-EmptyToolbar@CSFToolbar@@UEAAXXZ.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18049CAA0 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x1804A76B0 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1804A9B74 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1804A9C5C (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18049A264 (-Release@IBDATA@@QEAAKXZ.c)
 */

LRESULT __fastcall CSFToolbar::InlineDeleteButton(CSFToolbar *this, int a2)
{
  WPARAM v2; // rbx
  LRESULT v4; // rdi
  HWND v5; // rcx
  WPARAM v6; // rbp
  IBDATA *v7; // rbx
  HWND v8; // rcx
  LPARAM lParam[3]; // [rsp+20h] [rbp-58h] BYREF
  IBDATA *v11; // [rsp+38h] [rbp-40h]

  v2 = a2;
  v4 = 0LL;
  memset_0((char *)lParam + 4, 0, 0x2CuLL);
  v5 = (HWND)*((_QWORD *)this + 30);
  lParam[0] = 0x8000001000000030uLL;
  v6 = v2;
  if ( (int)SendMessageW(v5, 0x43Fu, v2, (LPARAM)lParam) >= 0 )
  {
    v7 = v11;
    v8 = (HWND)*((_QWORD *)this + 30);
    v11 = 0LL;
    SendMessageW(v8, 0x440u, v6, (LPARAM)lParam);
    v4 = SendMessageW(*((HWND *)this + 30), 0x416u, v6, 0LL);
    if ( v7 )
      IBDATA::Release(v7);
  }
  return v4;
}
