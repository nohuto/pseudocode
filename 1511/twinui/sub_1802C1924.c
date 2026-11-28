/*
 * XREFs of sub_1802C1924 @ 0x1802C1924
 * Callers:
 *     sub_1802C5154 @ 0x1802C5154 (sub_1802C5154.c)
 *     sub_1802C5420 @ 0x1802C5420 (sub_1802C5420.c)
 * Callees:
 *     sub_1802C1988 @ 0x1802C1988 (sub_1802C1988.c)
 *     sub_1802C4CD8 @ 0x1802C4CD8 (sub_1802C4CD8.c)
 *     sub_1802C4E7C @ 0x1802C4E7C (sub_1802C4E7C.c)
 */

__int64 __fastcall sub_1802C1924(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax

  if ( !a2 )
    return 2147549183LL;
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 72);
  --*(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 72) = a2;
  if ( *(_QWORD *)(a1 + 16) < *(_QWORD *)(a1 + 48) && !*(_DWORD *)(a1 + 56) )
  {
    v4 = sub_1802C4CD8();
    sub_1802C4E7C(a1, v4);
  }
  if ( !*(_QWORD *)(a1 + 16) )
    sub_1802C1988(a1);
  return 0LL;
}
