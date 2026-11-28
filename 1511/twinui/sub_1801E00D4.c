/*
 * XREFs of sub_1801E00D4 @ 0x1801E00D4
 * Callers:
 *     sub_18050D548 @ 0x18050D548 (sub_18050D548.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1801E00D4(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r10
  unsigned int v6; // edx

  v2 = sub_180095C50(a2, &xmmword_1805F6F08);
  v6 = 0;
  if ( v2 || *v4 == 659858260 && v4[1] == 1246385869 && v4[2] == 636284320 && v4[3] == -1210677142 )
    *v3 = v5;
  else
    return (unsigned int)-2147467262;
  return v6;
}
