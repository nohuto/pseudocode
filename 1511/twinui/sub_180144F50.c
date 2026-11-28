/*
 * XREFs of sub_180144F50 @ 0x180144F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A5634 @ 0x1800A5634 (sub_1800A5634.c)
 */

__int64 __fastcall sub_180144F50(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, __int64 a4, _DWORD *a5, ULONG a6)
{
  if ( a5 && a6 == 4 )
    sub_1800A5634(a4, 0, *a5 != 0);
  return 0LL;
}
