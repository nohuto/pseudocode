/*
 * XREFs of sub_1803B18B0 @ 0x1803B18B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B1B84 @ 0x1803B1B84 (sub_1803B1B84.c)
 */

__int64 __fastcall sub_1803B18B0(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  result = 2147549448LL;
  if ( v1 )
    return sub_1803B1B84(v1, 0LL, 0LL);
  return result;
}
