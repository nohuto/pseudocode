/*
 * XREFs of sub_1805A6920 @ 0x1805A6920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A7C08 @ 0x1805A7C08 (sub_1805A7C08.c)
 */

__int64 __fastcall sub_1805A6920(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  sub_1805A7C08();
  v2 = a1[5];
  if ( v2 )
    DestroyInteractionContext(v2);
  v3 = a1[13];
  if ( v3 )
    DestroyInteractionContext(v3);
  a1[35] = 0LL;
  return 0LL;
}
