/*
 * XREFs of sub_18059F2E4 @ 0x18059F2E4
 * Callers:
 *     sub_18059F2A0 @ 0x18059F2A0 (sub_18059F2A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18059F2E4(__int64 a1)
{
  __int64 result; // rax
  int v2; // [rsp+38h] [rbp+10h] BYREF

  if ( !(unsigned int)GetWindowBand(a1, &v2) )
    return 0LL;
  result = 1LL;
  if ( v2 != 1 )
    return 0LL;
  return result;
}
