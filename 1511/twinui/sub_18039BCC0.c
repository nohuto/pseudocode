/*
 * XREFs of sub_18039BCC0 @ 0x18039BCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A8E38 @ 0x1803A8E38 (sub_1803A8E38.c)
 */

__int64 __fastcall sub_18039BCC0(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = sub_1803A8E38(a1 + 288);
  result = 1LL;
  if ( (unsigned int)(v1 + 1) <= 1 || v1 == 3 )
    return 0LL;
  return result;
}
