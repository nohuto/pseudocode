/*
 * XREFs of sub_1803077F0 @ 0x1803077F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180307BB0 @ 0x180307BB0 (sub_180307BB0.c)
 *     sub_180308910 @ 0x180308910 (sub_180308910.c)
 */

__int64 __fastcall sub_1803077F0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( !*(_QWORD *)(a1 + 16) )
    return 2147500037LL;
  result = sub_180308910(a1, a3, &v8);
  if ( (int)result >= 0 )
    return sub_180307BB0(a1, a2, v8, a4);
  return result;
}
