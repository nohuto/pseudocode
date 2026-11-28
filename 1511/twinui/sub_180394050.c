/*
 * XREFs of sub_180394050 @ 0x180394050
 * Callers:
 *     sub_180392F04 @ 0x180392F04 (sub_180392F04.c)
 *     sub_180393224 @ 0x180393224 (sub_180393224.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802507F0 @ 0x1802507F0 (sub_1802507F0.c)
 *     sub_1802524C4 @ 0x1802524C4 (sub_1802524C4.c)
 */

__int64 __fastcall sub_180394050(__int64 a1, unsigned int a2, __int64 *a3, _QWORD *a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v5 = 0;
  *a4 = 0LL;
  memset(v10, 0, 24);
  if ( a2 )
  {
    while ( v4 >= 0 )
    {
      if ( v5 )
        v4 = sub_1802507F0(v10, (__int64)L",");
      if ( v4 >= 0 && *a3 )
        v4 = sub_1802507F0(v10, *a3);
      ++v5;
      ++a3;
      if ( v5 >= a2 )
      {
        if ( v4 < 0 )
          break;
        goto LABEL_10;
      }
    }
  }
  else
  {
LABEL_10:
    v4 = sub_1802524C4(v10, a4);
  }
  sub_1800C57DC((__int64)v10);
  return (unsigned int)v4;
}
