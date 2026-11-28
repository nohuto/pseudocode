/*
 * XREFs of sub_180394108 @ 0x180394108
 * Callers:
 *     sub_180392F04 @ 0x180392F04 (sub_180392F04.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1802507F0 @ 0x1802507F0 (sub_1802507F0.c)
 *     sub_1802524C4 @ 0x1802524C4 (sub_1802524C4.c)
 */

__int64 __fastcall sub_180394108(__int64 a1, unsigned int a2, unsigned int *a3, _QWORD *a4)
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
      if ( v4 >= 0 )
        v4 = sub_1800C5B48(v10, L"%d", *a3);
      ++v5;
      ++a3;
      if ( v5 >= a2 )
      {
        if ( v4 < 0 )
          break;
        goto LABEL_9;
      }
    }
  }
  else
  {
LABEL_9:
    v4 = sub_1802524C4(v10, a4);
  }
  sub_1800C57DC((__int64)v10);
  return (unsigned int)v4;
}
