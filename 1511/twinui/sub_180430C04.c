/*
 * XREFs of sub_180430C04 @ 0x180430C04
 * Callers:
 *     sub_18042BEAC @ 0x18042BEAC (sub_18042BEAC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180430BD0 @ 0x180430BD0 (sub_180430BD0.c)
 */

__int64 __fastcall sub_180430C04(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r11
  __int64 result; // rax
  _DWORD *v6; // r11
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( sub_180095C50(a2, &xmmword_18061F770) )
  {
    *v2 = v3;
    return 0LL;
  }
  result = sub_180430BD0(v3 + 8, v4);
  if ( (int)result >= 0 )
    return result;
  if ( sub_180095C50(v6, &dword_1805EF1E0) )
  {
    *v8 = v9;
    return 0LL;
  }
  if ( sub_180095C50(v7, &xmmword_1806A90C8) )
  {
    *v10 = v11 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
