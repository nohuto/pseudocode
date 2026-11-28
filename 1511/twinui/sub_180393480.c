/*
 * XREFs of sub_180393480 @ 0x180393480
 * Callers:
 *     sub_180393584 @ 0x180393584 (sub_180393584.c)
 *     sub_180393714 @ 0x180393714 (sub_180393714.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180393480(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( !v1 )
    return 2147650721LL;
  if ( v1 != 1 )
    memmove(*(void **)a1, (const void *)(*(_QWORD *)a1 + 48LL), 48 * v1 - 48);
  --*(_QWORD *)(a1 + 8);
  return 0LL;
}
