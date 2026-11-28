/*
 * XREFs of ?_EnumProcCloseFolder@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1803AA470
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 */

char __fastcall _EnumProcCloseFolder(HWND hwnd, ITEMIDLIST *Src, __int64 a3)
{
  HWND Ancestor; // rax

  if ( ILIsEqual(*(LPCITEMIDLIST *)a3, Src) || ILIsParent(*(char **)a3, Src, 0) )
  {
    *(_BYTE *)(a3 + 8) = 1;
    Ancestor = GetAncestor(hwnd, 2u);
    PostMessageW(Ancestor, 0x10u, 0LL, 0LL);
  }
  return 1;
}
