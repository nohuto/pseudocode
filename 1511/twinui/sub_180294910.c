/*
 * XREFs of sub_180294910 @ 0x180294910
 * Callers:
 *     sub_180293BA4 @ 0x180293BA4 (sub_180293BA4.c)
 *     sub_180293BF8 @ 0x180293BF8 (sub_180293BF8.c)
 *     sub_180294B60 @ 0x180294B60 (sub_180294B60.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180294910(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 40);
    while ( v2 >= 0 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 40), v2 + 1, v2);
      if ( v3 == v2 )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 16));
  }
}
