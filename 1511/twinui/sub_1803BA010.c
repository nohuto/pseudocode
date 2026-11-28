/*
 * XREFs of sub_1803BA010 @ 0x1803BA010
 * Callers:
 *     sub_1803AB6CC @ 0x1803AB6CC (sub_1803AB6CC.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 * Callees:
 *     sub_1803B9D00 @ 0x1803B9D00 (sub_1803B9D00.c)
 */

__int64 __fastcall sub_1803BA010(__int64 *a1, __int64 a2, __int64 a3, _DWORD *a4, char a5, char a6)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 )
    return sub_1803B9D00(*a1, a2, a3, a4, a5, a6);
  return result;
}
