/*
 * XREFs of sub_180430D08 @ 0x180430D08
 * Callers:
 *     sub_18042C014 @ 0x18042C014 (sub_18042C014.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180430B9C @ 0x180430B9C (sub_180430B9C.c)
 *     sub_180430BD0 @ 0x180430BD0 (sub_180430BD0.c)
 */

__int64 __fastcall sub_180430D08(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r11
  __int64 result; // rax
  _DWORD *v6; // r11
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  _DWORD *v10; // r11

  if ( sub_180095C50(a2, &xmmword_18061F270) )
  {
    *v2 = v3;
    return 0LL;
  }
  result = sub_180430BD0(v3 + 8, v4);
  if ( (int)result >= 0 )
    return result;
  if ( sub_180095C50(v6, &dword_1805EF1E0) || sub_180095C50(v7, &xmmword_180623138) )
  {
    *v8 = v9;
    return 0LL;
  }
  return sub_180430B9C(v9 + 8, v10);
}
