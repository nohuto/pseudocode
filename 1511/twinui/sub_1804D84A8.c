/*
 * XREFs of sub_1804D84A8 @ 0x1804D84A8
 * Callers:
 *     sub_1804D6448 @ 0x1804D6448 (sub_1804D6448.c)
 *     sub_1804D66E0 @ 0x1804D66E0 (sub_1804D66E0.c)
 *     sub_1804D79A0 @ 0x1804D79A0 (sub_1804D79A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804D84A8(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v6; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = "NULL";
  if ( a4 )
    v6 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1806D2960, a2, v6, v5, 0LL);
}
