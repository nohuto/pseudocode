/*
 * XREFs of sub_180003D10 @ 0x180003D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_180003D10()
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
  xmmword_18075F3D0 = v2;
  xmmword_18075F3C0 = 0uLL;
  xmmword_18075F3E0 = v1;
  return result;
}
