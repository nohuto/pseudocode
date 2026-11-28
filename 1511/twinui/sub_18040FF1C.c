/*
 * XREFs of sub_18040FF1C @ 0x18040FF1C
 * Callers:
 *     sub_180421648 @ 0x180421648 (sub_180421648.c)
 * Callees:
 *     sub_18041BD64 @ 0x18041BD64 (sub_18041BD64.c)
 */

__int64 *__fastcall sub_18040FF1C(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  v6 = v4;
  sub_18041BD64(&v6);
  return a1;
}
