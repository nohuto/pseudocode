/*
 * XREFs of GetCLSIDExtensionForName @ 0x1801894E0
 * Callers:
 *     ?_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@@@Z @ 0x18016EDE8 (-_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@.c)
 *     ?_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z @ 0x180175A00 (-_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z.c)
 *     ?SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z @ 0x1802C5150 (-SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     PathFindCLSIDExtension @ 0x180189564 (PathFindCLSIDExtension.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHQueryShellFolderValue @ 0x1803193A0 (SHQueryShellFolderValue.c)
 */

__int64 __fastcall GetCLSIDExtensionForName(__int64 a1, int a2, GUID *a3)
{
  unsigned int v6; // ebx
  struct _GUID v8; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 )
    *a3 = GUID_NULL;
  v6 = 0;
  if ( (a2 || SHRestricted(REST_ALLOWFILECLSIDJUNCTIONS)) && PathFindCLSIDExtension(a1, &v8) )
  {
    v6 = 1;
    if ( a2 && (unsigned int)SHQueryShellFolderValue(&v8) )
    {
      return 0;
    }
    else if ( a3 )
    {
      *a3 = v8;
    }
  }
  return v6;
}
