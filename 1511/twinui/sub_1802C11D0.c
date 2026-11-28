/*
 * XREFs of sub_1802C11D0 @ 0x1802C11D0
 * Callers:
 *     sub_1802BF7F0 @ 0x1802BF7F0 (sub_1802BF7F0.c)
 *     sub_1802C12A0 @ 0x1802C12A0 (sub_1802C12A0.c)
 *     sub_1802C2710 @ 0x1802C2710 (sub_1802C2710.c)
 *     sub_1802C2890 @ 0x1802C2890 (sub_1802C2890.c)
 *     sub_1802C3580 @ 0x1802C3580 (sub_1802C3580.c)
 *     sub_1802C4500 @ 0x1802C4500 (sub_1802C4500.c)
 *     sub_1802C4FD0 @ 0x1802C4FD0 (sub_1802C4FD0.c)
 *     sub_1802C7170 @ 0x1802C7170 (sub_1802C7170.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C11D0(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 176) )
  {
    v1 = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
  }
  return v1;
}
