/*
 * XREFs of sub_1802FF544 @ 0x1802FF544
 * Callers:
 *     sub_1802FFA40 @ 0x1802FFA40 (sub_1802FFA40.c)
 *     sub_180300398 @ 0x180300398 (sub_180300398.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802FF544(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( *a1 == *a2 )
    return 0LL;
  result = 0xFFFFFFFFLL;
  if ( *a1 > *a2 )
    return 1LL;
  return result;
}
