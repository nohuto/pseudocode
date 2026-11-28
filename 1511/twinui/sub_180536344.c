/*
 * XREFs of sub_180536344 @ 0x180536344
 * Callers:
 *     sub_180536290 @ 0x180536290 (sub_180536290.c)
 *     sub_1805362C0 @ 0x1805362C0 (sub_1805362C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180536344(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 72);
  result = 0LL;
  if ( (v1 & 0x100) != 0 )
    return 5LL;
  if ( (v1 & 8) != 0 )
    return 6LL;
  if ( (v1 & 0x400000) != 0 )
    return 20LL;
  if ( (v1 & 0x10) != 0 )
    return 1LL;
  if ( (v1 & 0x1000) != 0 )
    return 3LL;
  if ( (v1 & 0x20) != 0 )
    return 2LL;
  if ( (v1 & 0x200000) != 0 )
    return 19LL;
  return result;
}
