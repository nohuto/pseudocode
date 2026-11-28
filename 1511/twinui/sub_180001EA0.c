/*
 * XREFs of sub_180001EA0 @ 0x180001EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_180001EA0()
{
  __int64 result; // rax
  __int128 v1; // [rsp+0h] [rbp-30h]
  __int128 v2; // [rsp+10h] [rbp-20h]

  result = 0LL;
  LODWORD(v1) = 25;
  *(_QWORD *)((char *)&v1 + 4) = 0x3DCCCCCD00000019LL;
  HIDWORD(v1) = 1036831949;
  LODWORD(v2) = 0;
  *(_QWORD *)((char *)&v2 + 4) = 25LL;
  HIDWORD(v2) = 1036831949;
  xmmword_18075F370 = v2;
  xmmword_18075F360 = 0uLL;
  xmmword_18075F380 = v1;
  return result;
}
