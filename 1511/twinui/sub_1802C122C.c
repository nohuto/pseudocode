/*
 * XREFs of sub_1802C122C @ 0x1802C122C
 * Callers:
 *     sub_1802C2260 @ 0x1802C2260 (sub_1802C2260.c)
 *     sub_1802C49D0 @ 0x1802C49D0 (sub_1802C49D0.c)
 *     sub_1802C6EE0 @ 0x1802C6EE0 (sub_1802C6EE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C122C(__int64 a1)
{
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 56) + 168LL) == *(_QWORD *)(a1 + 72) )
    return 0LL;
  RoOriginateError(2147483660LL, 0LL);
  return 2147483660LL;
}
