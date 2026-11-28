/*
 * XREFs of sub_1802C1200 @ 0x1802C1200
 * Callers:
 *     sub_1802C1380 @ 0x1802C1380 (sub_1802C1380.c)
 *     sub_1802C2940 @ 0x1802C2940 (sub_1802C2940.c)
 *     sub_1802C4610 @ 0x1802C4610 (sub_1802C4610.c)
 *     sub_1802C6A70 @ 0x1802C6A70 (sub_1802C6A70.c)
 *     sub_1802C71F0 @ 0x1802C71F0 (sub_1802C71F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C1200(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 101) )
  {
    v1 = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
  }
  return v1;
}
