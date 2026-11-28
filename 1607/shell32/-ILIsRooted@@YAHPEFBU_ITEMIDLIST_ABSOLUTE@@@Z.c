/*
 * XREFs of ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801451CC
 * Callers:
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143E30 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1801444F0 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804FA9B0 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ILIsRooted(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  if ( !a1 || *(_WORD *)a1 <= 0x14u || *((_BYTE *)a1 + 2) != 30 )
    a1 = 0LL;
  return a1 != 0LL;
}
