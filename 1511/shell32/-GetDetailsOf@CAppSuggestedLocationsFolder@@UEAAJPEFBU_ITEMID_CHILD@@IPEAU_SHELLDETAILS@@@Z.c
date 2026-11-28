/*
 * XREFs of ?GetDetailsOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802E1D40
 * Callers:
 *     <none>
 * Callees:
 *     GetDetailsOfImpl @ 0x1800DBBCC (GetDetailsOfImpl.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetDetailsOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl(
           (int)&off_1806857F0,
           2,
           (int)g_hinst,
           this & -(__int64)(this != 40),
           (__int64)a2,
           a3,
           (__int64)a4);
}
