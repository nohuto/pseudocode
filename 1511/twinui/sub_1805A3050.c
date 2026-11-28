/*
 * XREFs of sub_1805A3050 @ 0x1805A3050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A9750 @ 0x1805A9750 (sub_1805A9750.c)
 */

__int64 __fastcall sub_1805A3050(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 216);
  if ( v2 )
  {
    DestroyInteractionContext(v2);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  sub_1805A9750(a1);
  *(_QWORD *)(a1 + 168) = 0LL;
  return 0LL;
}
