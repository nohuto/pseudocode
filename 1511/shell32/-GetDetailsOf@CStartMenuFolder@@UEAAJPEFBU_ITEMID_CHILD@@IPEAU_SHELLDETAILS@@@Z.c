/*
 * XREFs of ?GetDetailsOf@CStartMenuFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1805A4BF0
 * Callers:
 *     <none>
 * Callees:
 *     GetDetailsOfImpl @ 0x1800DBBCC (GetDetailsOfImpl.c)
 */

__int64 __fastcall CStartMenuFolder::GetDetailsOf(
        CStartMenuFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl((int)&off_1806AE9B0, 5, 0, (__int64)this, (__int64)a2, a3, (__int64)a4);
}
