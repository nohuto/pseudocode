/*
 * XREFs of sub_180277DD4 @ 0x180277DD4
 * Callers:
 *     sub_1802761D0 @ 0x1802761D0 (sub_1802761D0.c)
 *     sub_180277630 @ 0x180277630 (sub_180277630.c)
 * Callees:
 *     sub_1802786F0 @ 0x1802786F0 (sub_1802786F0.c)
 */

__int64 __fastcall sub_180277DD4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1802786F0(v1);
  }
  return result;
}
