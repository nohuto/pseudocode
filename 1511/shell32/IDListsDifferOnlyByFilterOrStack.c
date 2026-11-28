/*
 * XREFs of IDListsDifferOnlyByFilterOrStack @ 0x1802BC794
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180214C30 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     ILIsHiddenEqual @ 0x18010A2E4 (ILIsHiddenEqual.c)
 *     GetNonFilteredRoot @ 0x180501E40 (GetNonFilteredRoot.c)
 */

_BOOL8 __fastcall IDListsDifferOnlyByFilterOrStack(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  const ITEMIDLIST *v4; // rbp
  const ITEMIDLIST *v5; // r14
  BOOL v6; // esi
  LPCITEMIDLIST pidl1[3]; // [rsp+20h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp+20h] BYREF

  v4 = (const ITEMIDLIST *)a2;
  v5 = (const ITEMIDLIST *)a1;
  v6 = ILIsHiddenEqual(a1, a2, -4, a4);
  if ( v6 )
  {
    GetNonFilteredRoot(v5, 1LL, pidl1);
    GetNonFilteredRoot(v4, 1LL, &pidl2);
    if ( pidl2 )
      v4 = pidl2;
    if ( pidl1[0] )
      v5 = pidl1[0];
    v6 = ILIsEqual(v5, v4);
    CoTaskMemFree((LPVOID)pidl2);
    CoTaskMemFree((LPVOID)pidl1[0]);
  }
  return v6;
}
