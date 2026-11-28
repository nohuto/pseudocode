/*
 * XREFs of sub_18011FD78 @ 0x18011FD78
 * Callers:
 *     sub_18008FBC4 @ 0x18008FBC4 (sub_18008FBC4.c)
 * Callees:
 *     sub_1801E3E18 @ 0x1801E3E18 (sub_1801E3E18.c)
 */

void __fastcall sub_18011FD78(__int64 a1)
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
        sub_1801E3E18(v3 + *(_QWORD *)a1);
        ++v2;
        v3 += 56LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
