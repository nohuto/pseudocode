/*
 * XREFs of sub_18026E9B0 @ 0x18026E9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_18026DD44 @ 0x18026DD44 (sub_18026DD44.c)
 *     sub_1802726E4 @ 0x1802726E4 (sub_1802726E4.c)
 */

__int64 __fastcall sub_18026E9B0(__int64 a1, char a2)
{
  *(_QWORD *)a1 = &off_180668B18;
  *(_QWORD *)(a1 + 8) = off_180668AE0;
  *(_QWORD *)(a1 + 16) = off_180668A58;
  *(_QWORD *)(a1 + 24) = off_180668A38;
  *(_QWORD *)(a1 + 32) = off_180668A98;
  sub_1802726E4(a1, 0LL, 0LL);
  sub_1800D44E8((volatile signed __int32 **)(a1 + 128));
  sub_18026DD44(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
