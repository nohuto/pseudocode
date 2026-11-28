/*
 * XREFs of ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180399240
 * Callers:
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1803992C0 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180399350 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180120FD0 (memcmp_0.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801BBDF0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

int __fastcall ILCompareHidden(const _ITEMIDLIST_RELATIVE *pidl1, const _ITEMIDLIST_RELATIVE *pidl2, __int32 id)
{
  const _HIDDENITEMID *v5; // rsi
  int v6; // r8d
  const _HIDDENITEMID *v7; // rdx
  int result; // eax

  v5 = ILFindHiddenIDOn(pidl1, (IDLHID)id, id);
  v7 = ILFindHiddenIDOn(pidl2, (IDLHID)id, v6);
  result = 0;
  if ( !v5 )
  {
    if ( !v7 )
      return result;
    return -1;
  }
  if ( !v7 )
    return 1;
  if ( v5->cb < v7->cb )
    return -1;
  if ( v5->cb <= v7->cb )
    return memcmp_0(v5, v7, v5->cb - 2LL);
  else
    return 1;
}
