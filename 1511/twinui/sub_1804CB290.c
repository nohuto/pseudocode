/*
 * XREFs of sub_1804CB290 @ 0x1804CB290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804CA6F8 @ 0x1804CA6F8 (sub_1804CA6F8.c)
 *     sub_1804CAA78 @ 0x1804CAA78 (sub_1804CAA78.c)
 *     sub_1804CCC44 @ 0x1804CCC44 (sub_1804CCC44.c)
 *     sub_1804CDE38 @ 0x1804CDE38 (sub_1804CDE38.c)
 *     sub_1804CDF64 @ 0x1804CDF64 (sub_1804CDF64.c)
 *     sub_1804CE6E0 @ 0x1804CE6E0 (sub_1804CE6E0.c)
 *     sub_1804CF344 @ 0x1804CF344 (sub_1804CF344.c)
 */

__int64 __fastcall sub_1804CB290(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // esi
  int v10; // esi

  v6 = 0;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    v7 = a3 + 16;
    if ( a3 )
    {
      v8 = *(_QWORD *)(a3 + 1056);
    }
    else
    {
      v7 = 0LL;
      v8 = 0LL;
    }
    sub_1804CF344(*((_QWORD *)RequestContext + 12), a3, v8, v7);
  }
  if ( a2 )
  {
    v9 = a2 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
          return (unsigned int)-2147418113;
        return (unsigned int)sub_1804CDE38(a1 - 48);
      }
      else
      {
        return (unsigned int)sub_1804CE6E0(a1 - 48, a3);
      }
    }
    else
    {
      return (unsigned int)sub_1804CDF64(a1 - 48, a3);
    }
  }
  if ( a3 && sub_1804CA6F8(a3) && (!*(_DWORD *)(a3 + 8) || *(_DWORD *)(a3 + 8) == 3 && sub_1804CAA78(a3)) )
    return (unsigned int)sub_1804CCC44(a1 - 48, a3);
  return v6;
}
