/*
 * XREFs of sub_1802FDA00 @ 0x1802FDA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802FDEF0 @ 0x1802FDEF0 (sub_1802FDEF0.c)
 */

__int64 __fastcall sub_1802FDA00(__int64 a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // r9

  result = sub_1802FDEF0();
  if ( (int)result >= 0 )
  {
    result = 2147647531LL;
    v7 = a1 + 24;
    v8 = 0LL;
    while ( *(_DWORD *)(*(_QWORD *)v7 + 40LL) != a2 )
    {
      ++v8;
      v7 += 8LL;
      if ( v8 >= 5 )
        return result;
    }
    *a3 = *(_QWORD *)v7;
    return 0LL;
  }
  return result;
}
