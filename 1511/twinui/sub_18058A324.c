/*
 * XREFs of sub_18058A324 @ 0x18058A324
 * Callers:
 *     sub_18038EF8C @ 0x18038EF8C (sub_18038EF8C.c)
 *     sub_1803CF120 @ 0x1803CF120 (sub_1803CF120.c)
 *     sub_180586E70 @ 0x180586E70 (sub_180586E70.c)
 *     sub_180586F90 @ 0x180586F90 (sub_180586F90.c)
 *     sub_1805870C0 @ 0x1805870C0 (sub_1805870C0.c)
 *     sub_1805872A0 @ 0x1805872A0 (sub_1805872A0.c)
 *     sub_1805873F0 @ 0x1805873F0 (sub_1805873F0.c)
 *     sub_180588424 @ 0x180588424 (sub_180588424.c)
 *     sub_18058ACC8 @ 0x18058ACC8 (sub_18058ACC8.c)
 *     sub_18058B798 @ 0x18058B798 (sub_18058B798.c)
 *     sub_18058C020 @ 0x18058C020 (sub_18058C020.c)
 * Callees:
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 */

void __fastcall sub_18058A324(void **a1, unsigned int a2)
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
          CoTaskMemFree(*v4++);
          --v5;
        }
        while ( v5 );
      }
      CoTaskMemFree(v2);
      *a1 = 0LL;
    }
  }
}
