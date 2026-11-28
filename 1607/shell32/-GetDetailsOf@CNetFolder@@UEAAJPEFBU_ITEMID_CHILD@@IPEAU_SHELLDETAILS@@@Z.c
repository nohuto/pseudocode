/*
 * XREFs of ?GetDetailsOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803D3EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z @ 0x18013E780 (-SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetDetailsOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  if ( a2 )
    return DetailsOfFromDetailsEx((struct IShellFolder2 *)(this & -(__int64)(this != 48)), a2, a3, a4);
  else
    return SHGetDetailsOfInfo(g_hinst, (const struct COLUMN_INFO *)&off_18058B520, 6u, a3, a4);
}
