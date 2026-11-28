/*
 * XREFs of sub_180003E80 @ 0x180003E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_180003E80()
{
  __int64 result; // rax
  __int128 v1; // [rsp+0h] [rbp-30h]
  __int128 v2; // [rsp+10h] [rbp-20h]
  __int128 v3; // [rsp+20h] [rbp-10h]

  result = 25LL;
  LODWORD(v1) = 25;
  *(_QWORD *)((char *)&v1 + 4) = 0x3DCCCCCD00000019LL;
  *(_QWORD *)&v2 = 0x1900000019LL;
  *(_QWORD *)&v3 = 0x1900000019LL;
  HIDWORD(v1) = 1036831949;
  *((_QWORD *)&v2 + 1) = 0x3DCCCCCD3DCCCCCDLL;
  *((_QWORD *)&v3 + 1) = 0x3DCCCCCD3DCCCCCDLL;
  xmmword_18075FAF8 = v2;
  xmmword_18075FAE8 = v3;
  xmmword_18075FB08 = v1;
  return result;
}
