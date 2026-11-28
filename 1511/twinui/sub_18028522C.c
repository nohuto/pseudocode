/*
 * XREFs of sub_18028522C @ 0x18028522C
 * Callers:
 *     sub_1802857BF @ 0x1802857BF (sub_1802857BF.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18028522C(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return ReleaseDC(*(HWND *)a1, *(HDC *)(a1 + 8));
  }
  return result;
}
