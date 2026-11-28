/*
 * XREFs of sub_1804668FC @ 0x1804668FC
 * Callers:
 *     sub_1804634C9 @ 0x1804634C9 (sub_1804634C9.c)
 *     sub_180463F44 @ 0x180463F44 (sub_180463F44.c)
 *     sub_180464118 @ 0x180464118 (sub_180464118.c)
 *     sub_180464380 @ 0x180464380 (sub_180464380.c)
 *     sub_180465084 @ 0x180465084 (sub_180465084.c)
 * Callees:
 *     sub_1803D2048 @ 0x1803D2048 (sub_1803D2048.c)
 */

void __fastcall sub_1804668FC(__int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      sub_1803D2048((__int64 *)(*(_QWORD *)a1 + 8 * i), 0);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
