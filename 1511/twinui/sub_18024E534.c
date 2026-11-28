/*
 * XREFs of sub_18024E534 @ 0x18024E534
 * Callers:
 *     sub_18024B170 @ 0x18024B170 (sub_18024B170.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void *__fastcall sub_18024E534(__int64 a1, int a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rdi
  __int64 i; // rcx
  void *result; // rax
  __int64 v7; // r8

  v2 = *(_QWORD *)(a1 + 312);
  v3 = 0LL;
  if ( v2 )
  {
    for ( i = *(_QWORD *)(a1 + 304); ; i += 8LL )
    {
      result = *(void **)i;
      if ( a2 == *(_DWORD *)(*(_QWORD *)i + 56LL) )
        break;
      if ( ++v3 >= v2 )
        return result;
    }
    if ( v3 < v2 )
    {
      sub_180008184((__int64 *)(*(_QWORD *)(a1 + 304) + 8 * v3));
      v7 = *(_QWORD *)(a1 + 312);
      result = (void *)(v7 - 1);
      if ( v3 != v7 - 1 )
        result = memmove(
                   (void *)(*(_QWORD *)(a1 + 304) + 8 * v3),
                   (const void *)(*(_QWORD *)(a1 + 304) + 8 * v3 + 8),
                   8 * (v7 - v3) - 8);
      --*(_QWORD *)(a1 + 312);
    }
  }
  return result;
}
