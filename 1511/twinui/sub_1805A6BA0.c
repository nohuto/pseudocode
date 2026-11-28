/*
 * XREFs of sub_1805A6BA0 @ 0x1805A6BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A6BA0(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned int v3; // ebx
  unsigned __int64 v5; // r8
  __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 280);
  v3 = 0;
  v5 = 0LL;
  if ( v2 )
  {
    v6 = *(_QWORD *)(a1 + 272);
    while ( *(_QWORD *)(v6 + 8 * v5) != a2 )
    {
      if ( ++v5 >= v2 )
        return (unsigned int)-2147319765;
    }
    if ( v5 < v2 )
    {
      if ( v5 != v2 - 1 )
        memmove((void *)(v6 + 8 * v5), (const void *)(v6 + 8 * v5 + 8), 8 * (v2 - v5) - 8);
      --*(_QWORD *)(a1 + 280);
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
