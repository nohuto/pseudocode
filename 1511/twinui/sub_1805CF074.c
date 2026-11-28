/*
 * XREFs of sub_1805CF074 @ 0x1805CF074
 * Callers:
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1805CF074(__int64 a1, HWND a2)
{
  BOOL result; // eax

  result = (int)a2;
  if ( *(_QWORD *)a1 )
  {
    result = KillTimer(a2, *(_QWORD *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return result;
}
