/*
 * XREFs of sub_18027DD10 @ 0x18027DD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E4024 @ 0x1801E4024 (sub_1801E4024.c)
 */

__int64 __fastcall sub_18027DD10(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  _QWORD *i; // rcx
  __int64 v6; // r8

  v2 = 0LL;
  result = 2147943568LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = *(_QWORD **)(a1 + 16); *i != a2; ++i )
    {
      if ( ++v2 >= *(_QWORD *)(a1 + 24) )
        return result;
    }
    if ( v2 < *(_QWORD *)(a1 + 24) )
    {
      sub_1801E4024((__int64 *)(*(_QWORD *)(a1 + 16) + 8 * v2));
      v6 = *(_QWORD *)(a1 + 24);
      if ( v2 != v6 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 16) + 8 * v2),
          (const void *)(*(_QWORD *)(a1 + 16) + 8 * v2 + 8),
          8 * (v6 - v2) - 8);
      --*(_QWORD *)(a1 + 24);
      return 0LL;
    }
    else
    {
      return 2147650721LL;
    }
  }
  return result;
}
