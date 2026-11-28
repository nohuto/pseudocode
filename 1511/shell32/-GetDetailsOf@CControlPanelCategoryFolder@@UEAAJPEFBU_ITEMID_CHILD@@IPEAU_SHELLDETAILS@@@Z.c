/*
 * XREFs of ?GetDetailsOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180147C70
 * Callers:
 *     <none>
 * Callees:
 *     GetDetailsOfImpl @ 0x1800DBBCC (GetDetailsOfImpl.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDetailsOf(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl((int)&off_1806157D0, 1, (int)g_hinst, (__int64)this, (__int64)a2, a3, (__int64)a4);
}
