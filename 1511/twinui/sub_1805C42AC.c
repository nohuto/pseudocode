/*
 * XREFs of sub_1805C42AC @ 0x1805C42AC
 * Callers:
 *     sub_1805C47C4 @ 0x1805C47C4 (sub_1805C47C4.c)
 *     sub_1805C48B8 @ 0x1805C48B8 (sub_1805C48B8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C42AC(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( *a1 < *a2 )
    return 1LL;
  result = 0LL;
  if ( !*a2 )
    return 1LL;
  return result;
}
