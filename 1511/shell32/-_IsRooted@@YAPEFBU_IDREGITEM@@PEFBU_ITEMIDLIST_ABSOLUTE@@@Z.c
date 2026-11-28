/*
 * XREFs of ?_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18013630C
 * Callers:
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180135000 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18013540C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ILRootedFindIDList @ 0x1804F79D8 (ILRootedFindIDList.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180516E6C (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

const struct _IDREGITEM *__fastcall _IsRooted(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  const struct _IDREGITEM *result; // rax

  result = 0LL;
  if ( a1 && *(_WORD *)a1 > 0x14u && *((_BYTE *)a1 + 2) == 30 )
    return a1;
  return result;
}
