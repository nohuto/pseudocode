/*
 * XREFs of sub_18054CBD0 @ 0x18054CBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054CBD0(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // r8
  __int64 v5; // rcx

  v2 = *(_QWORD *)(a1 + 48);
  if ( a2 >= v2 )
    return 2147650721LL;
  if ( a2 != v2 - 1 )
  {
    v5 = *(_QWORD *)(a1 + 40) + 8LL * a2;
    memmove((void *)v5, (const void *)(v5 + 8), 8 * (v2 - a2) - 8);
  }
  --*(_QWORD *)(a1 + 48);
  return 0LL;
}
