/*
 * XREFs of sub_1802DB360 @ 0x1802DB360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1802DB360(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 192);
  result = 2147500037LL;
  if ( *v2 == a2 )
  {
    sub_180008184(v2);
    return 0LL;
  }
  return result;
}
