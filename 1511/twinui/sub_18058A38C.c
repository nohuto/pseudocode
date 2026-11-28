/*
 * XREFs of sub_18058A38C @ 0x18058A38C
 * Callers:
 *     sub_18038EF8C @ 0x18038EF8C (sub_18038EF8C.c)
 *     sub_1803902A4 @ 0x1803902A4 (sub_1803902A4.c)
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 *     sub_18058AB94 @ 0x18058AB94 (sub_18058AB94.c)
 *     sub_18058B868 @ 0x18058B868 (sub_18058B868.c)
 * Callees:
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 */

void __fastcall sub_18058A38C(void **a1, unsigned int a2)
{
  void *v2; // rbx
  LPVOID *v4; // rsi
  __int64 v5; // rbp

  if ( a1 )
  {
    v2 = *a1;
    if ( *a1 )
    {
      if ( a2 )
      {
        v4 = (LPVOID *)*a1;
        v5 = a2;
        do
        {
          CoTaskMemFree(*v4);
          v4 += 5;
          --v5;
        }
        while ( v5 );
      }
      CoTaskMemFree(v2);
      *a1 = 0LL;
    }
  }
}
