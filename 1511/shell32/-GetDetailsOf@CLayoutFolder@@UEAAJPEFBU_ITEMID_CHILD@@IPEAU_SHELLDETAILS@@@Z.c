/*
 * XREFs of ?GetDetailsOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180042E70
 * Callers:
 *     <none>
 * Callees:
 *     GetDetailsOfImpl @ 0x1800DBBCC (GetDetailsOfImpl.c)
 */

__int64 __fastcall CLayoutFolder::GetDetailsOf(
        CLayoutFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl(
           (unsigned int)&off_1806157F0,
           1,
           (_DWORD)g_hinst,
           this != (CLayoutFolder *)40 ? (unsigned int)this : 0,
           (__int64)a2,
           a3,
           (__int64)a4);
}
