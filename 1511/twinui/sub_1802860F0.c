/*
 * XREFs of sub_1802860F0 @ 0x1802860F0
 * Callers:
 *     sub_18028528C @ 0x18028528C (sub_18028528C.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802860F0(__int64 a1, void *a2, int a3)
{
  void *v5; // rcx

  if ( a3 != *(_DWORD *)(a1 + 68) )
    return DeleteObject(a2);
  v5 = *(void **)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v5 )
    DeleteObject(v5);
  *(_QWORD *)(a1 + 128) = a2;
  return InvalidateRect(*(HWND *)(a1 + 24), 0LL, 0);
}
