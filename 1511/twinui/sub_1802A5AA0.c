/*
 * XREFs of sub_1802A5AA0 @ 0x1802A5AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1802A58B4 @ 0x1802A58B4 (sub_1802A58B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A5AA0(__int64 a1, char a2)
{
  *(_QWORD *)a1 = &off_18066BD90;
  *(_QWORD *)(a1 + 8) = off_18066BD70;
  *(_QWORD *)(a1 + 16) = off_18066BD50;
  *(_QWORD *)(a1 + 40) = off_18066BCC8;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 416));
  sub_1802A58B4((__int64 *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
