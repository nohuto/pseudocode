/*
 * XREFs of ?_ObtainPIDLName@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180557270
 * Callers:
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x180556CC8 (-_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 */

void __fastcall CMenuSFToolbar::_ObtainPIDLName(
        CControlPanelCategoryFolder **this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        signed int a4)
{
  UINT v4; // edx

  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    DisplayNameOfW(this[27], a2, 0LL, a3, a4);
    return;
  }
  if ( !a2 )
  {
    v4 = 12389;
LABEL_8:
    LoadStringW(g_hinst, v4, a3, a4);
    return;
  }
  if ( a2 == (const struct _ITEMID_CHILD *)1 && ((_DWORD)this[53] & 0x1000) != 0 )
  {
    v4 = 12390;
    goto LABEL_8;
  }
  StringCchCopyW((char *)a3, a4, (char *)&pvParam);
}
