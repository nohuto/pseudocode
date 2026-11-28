/*
 * XREFs of ?GetDetailsOf@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802F8470
 * Callers:
 *     <none>
 * Callees:
 *     SHGetDetailsOfInfo @ 0x1800DBC04 (SHGetDetailsOfInfo.c)
 */

__int64 __fastcall CBriefcase::GetDetailsOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _SHELLDETAILS *a4)
{
  if ( a2 )
    return DetailsOfFromDetailsEx(this & -(__int64)(this != 48), a2, a3, a4);
  else
    return SHGetDetailsOfInfo((__int64)g_hinst, (__int64)&off_1806860E0, 0xAu, a3, (__int64)a4);
}
