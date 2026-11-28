/*
 * XREFs of sub_180431134 @ 0x180431134
 * Callers:
 *     sub_18042C8A4 @ 0x18042C8A4 (sub_18042C8A4.c)
 *     sub_180435640 @ 0x180435640 (sub_180435640.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801DE220 @ 0x1801DE220 (sub_1801DE220.c)
 */

__int64 __fastcall sub_180431134(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax
  _DWORD *v6; // rcx
  _QWORD *v7; // r8

  if ( sub_180095C50(a2, &stru_1805EFC60) )
    goto LABEL_4;
  result = sub_1801DE220(a1 + 8, a2);
  if ( (int)result >= 0 )
    return result;
  a1 += 88LL;
  if ( sub_180095C50(a2, &dword_1805EF1E0) )
  {
LABEL_4:
    *v4 = a1;
    return 0LL;
  }
  if ( sub_180095C50(v6, &xmmword_1806A8388) )
  {
    *v7 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
