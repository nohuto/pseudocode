/*
 * XREFs of sub_1803E3474 @ 0x1803E3474
 * Callers:
 *     sub_1803E0FA4 @ 0x1803E0FA4 (sub_1803E0FA4.c)
 *     sub_1803E4544 @ 0x1803E4544 (sub_1803E4544.c)
 *     sub_1803E4704 @ 0x1803E4704 (sub_1803E4704.c)
 * Callees:
 *     sub_1803E1098 @ 0x1803E1098 (sub_1803E1098.c)
 */

__int64 __fastcall sub_1803E3474(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 *v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = sub_1803E1098(v4);
      v4 += 3;
    }
    while ( v4 != a3 );
  }
  return result;
}
