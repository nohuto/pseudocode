/*
 * XREFs of sub_180393638 @ 0x180393638
 * Callers:
 *     sub_180393688 @ 0x180393688 (sub_180393688.c)
 *     sub_180393C8C @ 0x180393C8C (sub_180393C8C.c)
 * Callees:
 *     sub_180392414 @ 0x180392414 (sub_180392414.c)
 */

void __fastcall sub_180393638(__int64 a1, void *a2, unsigned int a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi

  if ( a3 )
  {
    v4 = (__int64)a2;
    v5 = a3;
    do
    {
      sub_180392414(v4);
      v4 += 32LL;
      --v5;
    }
    while ( v5 );
  }
  CoTaskMemFree(a2);
}
