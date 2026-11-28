/*
 * XREFs of sub_1805A6A10 @ 0x1805A6A10
 * Callers:
 *     sub_180397820 @ 0x180397820 (sub_180397820.c)
 *     sub_1803A2AE4 @ 0x1803A2AE4 (sub_1803A2AE4.c)
 *     sub_1803BC750 @ 0x1803BC750 (sub_1803BC750.c)
 * Callees:
 *     sub_1805A705C @ 0x1805A705C (sub_1805A705C.c)
 */

__int64 __fastcall sub_1805A6A10(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a3 + 12) <= 1u && *(_DWORD *)(a3 + 16) == 3 )
    sub_1805A705C(a1, a3);
  return 0LL;
}
