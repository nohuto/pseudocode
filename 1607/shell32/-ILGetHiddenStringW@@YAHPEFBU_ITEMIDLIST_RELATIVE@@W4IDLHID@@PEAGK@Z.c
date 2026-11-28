/*
 * XREFs of ?ILGetHiddenStringW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAGK@Z @ 0x18018FFAC
 * Callers:
 *     ?s_GetUriObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18018FDE0 (-s_GetUriObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

__int64 __fastcall ILGetHiddenStringW(const ITEMIDLIST *a1, int a2, WCHAR *a3, int a4)
{
  unsigned int v5; // ebx
  const struct _HIDDENITEMID *v7; // rax

  v5 = 1;
  v7 = ILFindHiddenIDOn(a1, a2, 1);
  if ( v7 )
  {
    if ( *((_WORD *)v7 + 4) == 2 )
      ualstrcpynW(a3, (char *)v7 + 10);
    else
      SHAnsiToUnicode((PCSTR)v7 + 10, a3, a4);
  }
  else
  {
    return 0;
  }
  return v5;
}
