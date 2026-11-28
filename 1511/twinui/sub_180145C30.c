/*
 * XREFs of sub_180145C30 @ 0x180145C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B0DF4 @ 0x1800B0DF4 (sub_1800B0DF4.c)
 */

__int64 __fastcall sub_180145C30(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, __int64 a4, int *a5, ULONG a6)
{
  if ( a5 && a6 == 4 )
    sub_1800B0DF4(a4, *a5);
  return 0LL;
}
