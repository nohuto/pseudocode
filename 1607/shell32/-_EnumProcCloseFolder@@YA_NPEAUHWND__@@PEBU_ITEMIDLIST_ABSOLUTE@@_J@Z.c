/*
 * XREFs of ?_EnumProcCloseFolder@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180437950
 * Callers:
 *     <none>
 * Callees:
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 */

char __fastcall _EnumProcCloseFolder(HWND hwnd, LPCITEMIDLIST pidl2, __int64 a3)
{
  HWND Ancestor; // rax

  if ( ILIsEqual(*(LPCITEMIDLIST *)a3, pidl2) || ILIsParent(*(LPCITEMIDLIST *)a3, pidl2, 0) )
  {
    *(_BYTE *)(a3 + 8) = 1;
    Ancestor = GetAncestor(hwnd, 2u);
    PostMessageW(Ancestor, 0x10u, 0LL, 0LL);
  }
  return 1;
}
