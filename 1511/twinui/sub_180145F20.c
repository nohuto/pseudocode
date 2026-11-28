/*
 * XREFs of sub_180145F20 @ 0x180145F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022B020 @ 0x18022B020 (sub_18022B020.c)
 */

__int64 __fastcall sub_180145F20(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, PVOID a4, const void *a5, ULONG a6)
{
  if ( a6 >= 0x214 )
    sub_18022B020(a4, a5, a3);
  return 0LL;
}
