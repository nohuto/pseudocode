/*
 * XREFs of sub_18052E640 @ 0x18052E640
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18052E640(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // r8

  v2 = a2;
  if ( (unsigned __int64)a2 >= *(_QWORD *)(a1 + 24) )
    return 2147650721LL;
  sub_180008184((__int64 *)(*(_QWORD *)(a1 + 16) + 8LL * a2));
  v5 = *(_QWORD *)(a1 + 24);
  if ( v2 != v5 - 1 )
    memmove(
      (void *)(*(_QWORD *)(a1 + 16) + 8 * v2),
      (const void *)(*(_QWORD *)(a1 + 16) + 8 * v2 + 8),
      8 * (v5 - v2) - 8);
  --*(_QWORD *)(a1 + 24);
  return 0LL;
}
