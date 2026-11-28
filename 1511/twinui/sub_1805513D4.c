/*
 * XREFs of sub_1805513D4 @ 0x1805513D4
 * Callers:
 *     sub_18034E060 @ 0x18034E060 (sub_18034E060.c)
 *     sub_180551050 @ 0x180551050 (sub_180551050.c)
 *     sub_180551520 @ 0x180551520 (sub_180551520.c)
 *     sub_180551658 @ 0x180551658 (sub_180551658.c)
 *     sub_180551854 @ 0x180551854 (sub_180551854.c)
 *     sub_1805A19B0 @ 0x1805A19B0 (sub_1805A19B0.c)
 *     sub_1805A1E94 @ 0x1805A1E94 (sub_1805A1E94.c)
 * Callees:
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18055139C @ 0x18055139C (sub_18055139C.c)
 */

__int64 __fastcall sub_1805513D4(unsigned int *a1, __int64 a2, LARGE_INTEGER *a3)
{
  __int64 result; // rax

  result = sub_18055139C(a1, a2, a3);
  if ( (int)result >= 0 && !*(_WORD *)a3->QuadPart )
  {
    CoTaskMemFree((LPVOID)a3->QuadPart);
    result = 2147500037LL;
    a3->QuadPart = 0LL;
  }
  return result;
}
