/*
 * XREFs of sub_1802BB780 @ 0x1802BB780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802BB780(__int64 a1)
{
  BOOL result; // eax

  result = DestroyWindow(*(HWND *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
