/*
 * XREFs of sub_1804525EC @ 0x1804525EC
 * Callers:
 *     sub_1804524A6 @ 0x1804524A6 (sub_1804524A6.c)
 *     sub_180453F11 @ 0x180453F11 (sub_180453F11.c)
 *     sub_18045EAF8 @ 0x18045EAF8 (sub_18045EAF8.c)
 * Callees:
 *     sub_180453F24 @ 0x180453F24 (sub_180453F24.c)
 */

void __fastcall sub_1804525EC(__int64 a1)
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
        sub_180453F24(v3 + *(_QWORD *)a1);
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
