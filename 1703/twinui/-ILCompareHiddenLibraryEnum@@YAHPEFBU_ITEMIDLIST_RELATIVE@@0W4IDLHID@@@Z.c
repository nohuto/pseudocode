/*
 * XREFs of ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1803992C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801BBDF0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180399240 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 */

int __fastcall ILCompareHiddenLibraryEnum(const _ITEMIDLIST_RELATIVE *pidl1, const _ITEMIDLIST_RELATIVE *pidl2, int id)
{
  const _HIDDENITEMID *v5; // rbx
  int v6; // r8d
  const _HIDDENITEMID *v7; // r9
  int result; // eax

  v5 = ILFindHiddenIDOn(pidl1, IDLHID_LIBRARYENUMERATIONTYPE, id);
  v7 = ILFindHiddenIDOn(pidl2, IDLHID_LIBRARYENUMERATIONTYPE, v6);
  result = 0;
  if ( v5 )
  {
    if ( v7 )
    {
      return ILCompareHidden(pidl1, pidl2, -1091633142);
    }
    else if ( *(_DWORD *)&v5[1].cb || v5[1].id != -1 )
    {
      return 1;
    }
  }
  else if ( v7 && (*(_DWORD *)&v7[1].cb || v7[1].id != -1) )
  {
    return -1;
  }
  return result;
}
