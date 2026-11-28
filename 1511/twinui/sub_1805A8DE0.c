/*
 * XREFs of sub_1805A8DE0 @ 0x1805A8DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A94E4 @ 0x1805A94E4 (sub_1805A94E4.c)
 */

__int64 __fastcall sub_1805A8DE0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a3 + 12) <= 1u && *(_DWORD *)(a3 + 16) == 3 )
    sub_1805A94E4(a1 - 16, a3);
  return 0LL;
}
