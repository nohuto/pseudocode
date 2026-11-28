/*
 * XREFs of sub_180431EF0 @ 0x180431EF0
 * Callers:
 *     sub_180434830 @ 0x180434830 (sub_180434830.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall sub_180431EF0(__int64 a1, const ITEMIDLIST *a2)
{
  BOOL v3; // ebx
  LPITEMIDLIST v4; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+8h] BYREF

  ppidl = 0LL;
  v3 = !*(_BYTE *)(a1 + 176) && SHGetIDListFromObject(*(IUnknown **)(a1 + 208), &ppidl) >= 0 && ILIsEqual(a2, ppidl);
  v4 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v4);
  return v3;
}
