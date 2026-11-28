/*
 * XREFs of sub_180553B28 @ 0x180553B28
 * Callers:
 *     sub_180554238 @ 0x180554238 (sub_180554238.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180553B28(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( *a1 == *a2 )
    return 0LL;
  if ( *a1 > *a2 )
    return 1LL;
  return result;
}
