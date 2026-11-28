/*
 * XREFs of sub_18027F110 @ 0x18027F110
 * Callers:
 *     sub_18027F7E4 @ 0x18027F7E4 (sub_18027F7E4.c)
 * Callees:
 *     sub_18027F834 @ 0x18027F834 (sub_18027F834.c)
 */

__int64 __fastcall sub_18027F110(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // r8
  _QWORD *i; // rax

  v2 = 0;
  v4 = *(_QWORD *)(a1 + 128);
  v6 = 0LL;
  if ( v4 )
  {
    for ( i = *(_QWORD **)(a1 + 120); *i != a2; ++i )
    {
      if ( ++v6 >= v4 )
        return (unsigned int)-2147023728;
    }
    if ( v6 < v4 )
    {
      if ( v6 != v4 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 120) + 8 * v6),
          (const void *)(*(_QWORD *)(a1 + 120) + 8 * v6 + 8),
          8 * (v4 - v6) - 8);
      --*(_QWORD *)(a1 + 128);
    }
    sub_18027F834(v4, a2);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return v2;
}
