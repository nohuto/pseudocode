/*
 * XREFs of sub_1801FD620 @ 0x1801FD620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 */

__int64 __fastcall sub_1801FD620(__int64 a1, _QWORD *a2)
{
  int v4; // edi

  *a2 = 0LL;
  v4 = sub_180413270();
  if ( v4 >= 0 )
  {
    sub_180007414((_QWORD *)(a1 + 16));
    *a2 = *(_QWORD *)(a1 + 16);
  }
  return (unsigned int)v4;
}
