/*
 * XREFs of sub_180062B90 @ 0x180062B90
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_1801343F8 @ 0x1801343F8 (sub_1801343F8.c)
 *     sub_1801E3F68 @ 0x1801E3F68 (sub_1801E3F68.c)
 */

__int64 __fastcall sub_180062B90(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-10h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v6[0] = a1;
    sub_180007414(v6);
    if ( *(_QWORD *)(a1 + 2440) != a2 )
    {
      v7 = a2;
      sub_180007414(&v7);
      v7 = *(_QWORD *)(a1 + 2440);
      *(_QWORD *)(a1 + 2440) = a2;
      sub_180008184(&v7);
    }
    sub_1801343F8(a1 + 2448, v6);
    sub_1800FD908(v6);
    sub_180008184(&v5);
  }
  else
  {
    sub_1801E3F68(a1 + 2440);
  }
  return 0LL;
}
