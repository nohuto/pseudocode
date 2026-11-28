/*
 * XREFs of ?_OpenFolderIfNotAlreadyOpenEnumProc@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180243600
 * Callers:
 *     <none>
 * Callees:
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 */

char __fastcall _OpenFolderIfNotAlreadyOpenEnumProc(HWND a1, const ITEMIDLIST *a2, __int64 a3)
{
  char v4; // bl

  v4 = 1;
  if ( ILIsParent(*(LPCITEMIDLIST *)a3, a2, 0) )
  {
    *(_BYTE *)(a3 + 8) = 1;
    return 0;
  }
  return v4;
}
