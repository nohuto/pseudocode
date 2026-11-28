/*
 * XREFs of sub_180279900 @ 0x180279900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DF464 @ 0x1801DF464 (sub_1801DF464.c)
 *     sub_1801DF4CC @ 0x1801DF4CC (sub_1801DF4CC.c)
 *     sub_1801E327C @ 0x1801E327C (sub_1801E327C.c)
 *     sub_1801E32A4 @ 0x1801E32A4 (sub_1801E32A4.c)
 */

__int64 __fastcall sub_180279900(__int64 a1, __int64 a2, unsigned __int64 *a3, __int128 *a4)
{
  __int64 v4; // rdi
  int v9; // ebx
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v4 = a1 - 16;
  sub_1801E32A4(v11, a1 - 16);
  v9 = 0;
  if ( a2 != *(_QWORD *)(a1 + 560) )
  {
    *(_QWORD *)(a1 + 560) = a2;
    v9 = sub_1801DF464(v4, a3, a4, &v12);
    if ( v9 >= 0 )
      v9 = sub_1801DF4CC(v4, &v12, a4);
  }
  sub_1801E327C((__int64)v11);
  return (unsigned int)v9;
}
