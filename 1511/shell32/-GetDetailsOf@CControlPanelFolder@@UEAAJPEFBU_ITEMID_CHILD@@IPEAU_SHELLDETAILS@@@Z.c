/*
 * XREFs of ?GetDetailsOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803A2FD0
 * Callers:
 *     <none>
 * Callees:
 *     GetDetailsOfImpl @ 0x1800DBBCC (GetDetailsOfImpl.c)
 */

__int64 __fastcall CControlPanelFolder::GetDetailsOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl(
           (int)&off_180615170,
           2,
           (int)g_hinst,
           this & -(__int64)(this != 32),
           (__int64)a2,
           a3,
           (__int64)a4);
}
