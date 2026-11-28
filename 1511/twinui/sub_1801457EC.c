/*
 * XREFs of sub_1801457EC @ 0x1801457EC
 * Callers:
 *     sub_1800E89B4 @ 0x1800E89B4 (sub_1800E89B4.c)
 *     sub_1804E419C @ 0x1804E419C (sub_1804E419C.c)
 * Callees:
 *     sub_18001F6B4 @ 0x18001F6B4 (sub_18001F6B4.c)
 */

void __fastcall sub_1801457EC(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        sub_18001F6B4((__int64 *)(v3 + *(_QWORD *)a1));
        ++v2;
        v3 += 24LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
