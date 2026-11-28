/*
 * XREFs of ?GetDetailsOf@CCommonPlaceFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802980C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1800FBD88 (-GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@.c)
 */

__int64 __fastcall CCommonPlaceFolder::GetDetailsOf(
        unsigned __int64 this,
        struct _SHELLDETAILS *a2,
        HINSTANCE a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl(
           (const struct COLUMN_INFO *)&off_180529C70,
           2u,
           a3,
           (struct IShellFolder2 *)(this & -(__int64)(this != 40)),
           a2,
           (unsigned int)a3,
           a4);
}
