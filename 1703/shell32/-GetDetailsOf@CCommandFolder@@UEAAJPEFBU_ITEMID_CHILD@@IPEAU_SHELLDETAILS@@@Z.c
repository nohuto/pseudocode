/*
 * XREFs of ?GetDetailsOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180359700
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1800FBD88 (-GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@.c)
 */

__int64 __fastcall CCommandFolder::GetDetailsOf(
        struct IShellFolder2 *this,
        struct _SHELLDETAILS *a2,
        HINSTANCE a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl((const struct COLUMN_INFO *)&off_18052B4E0, 1u, a3, this, a2, (unsigned int)a3, a4);
}
