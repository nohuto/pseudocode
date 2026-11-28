/*
 * XREFs of ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180238B70
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 *     ILIsEqualByPath @ 0x18008C738 (ILIsEqualByPath.c)
 */

char __fastcall _RefreshView(HWND hWnd, ITEMIDLIST *Src, __int64 a3)
{
  if ( ILIsEqual(*(LPCITEMIDLIST *)a3, Src)
    || (unsigned int)ILIsEqualByPath(*(const ITEMIDLIST **)a3, Src)
    || *(_DWORD *)(a3 + 8) && ILIsParent(*(char **)a3, Src, 0) )
  {
    PostMessageW(hWnd, 0x111u, 0x7104uLL, 0LL);
  }
  return 1;
}
