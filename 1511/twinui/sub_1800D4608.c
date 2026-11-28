/*
 * XREFs of sub_1800D4608 @ 0x1800D4608
 * Callers:
 *     sub_1800D4118 @ 0x1800D4118 (sub_1800D4118.c)
 *     sub_1800D43B4 @ 0x1800D43B4 (sub_1800D43B4.c)
 *     sub_180294144 @ 0x180294144 (sub_180294144.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 */

__int64 *__fastcall sub_1800D4608(__int64 *a1, char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    sub_180097310(v4);
  return a1;
}
