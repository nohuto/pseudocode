/*
 * XREFs of sub_180431078 @ 0x180431078
 * Callers:
 *     sub_18042C500 @ 0x18042C500 (sub_18042C500.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801DE220 @ 0x1801DE220 (sub_1801DE220.c)
 *     sub_180430ECC @ 0x180430ECC (sub_180430ECC.c)
 */

__int64 __fastcall sub_180431078(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9

  if ( sub_180095C50(a2, &stru_1805EFC60) )
  {
    *v4 = a1;
    return 0LL;
  }
  result = sub_1801DE220(a1 + 8, a2);
  if ( (int)result >= 0 )
    return result;
  if ( sub_180095C50(a2, &dword_1805EF1E0) || sub_180095C50(v6, &xmmword_1806A7B68) )
  {
    *v7 = v8;
    return 0LL;
  }
  return sub_180430ECC(v8 + 8, a2);
}
