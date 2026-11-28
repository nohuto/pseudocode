/*
 * XREFs of ILGetHiddenStringW @ 0x1800DD538
 * Callers:
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ?s_GetUriObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042D710 (-s_GetUriObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 * Callees:
 *     ILFindHiddenIDOn @ 0x180093524 (ILFindHiddenIDOn.c)
 */

__int64 __fastcall ILGetHiddenStringW(const ITEMIDLIST *a1, int a2, WCHAR *a3, unsigned int a4)
{
  unsigned int v5; // ebx
  __int64 v7; // rax

  v5 = 1;
  v7 = ILFindHiddenIDOn(a1, a2, 1);
  if ( v7 )
  {
    if ( *(_WORD *)(v7 + 8) == 2 )
      ualstrcpynW(a3, v7 + 10, a4);
    else
      SHAnsiToUnicode((PCSTR)(v7 + 10), a3, a4);
  }
  else
  {
    return 0;
  }
  return v5;
}
