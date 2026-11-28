/*
 * XREFs of sub_1801DEE88 @ 0x1801DEE88
 * Callers:
 *     sub_1800F90C0 @ 0x1800F90C0 (sub_1800F90C0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18012BDB8 @ 0x18012BDB8 (sub_18012BDB8.c)
 */

__int64 __fastcall sub_1801DEE88(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, &dword_180621080) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &dword_1805F6D10) || sub_180095C50(v6, &xmmword_1805F6BE8) )
      *v7 = v9;
    else
      return (unsigned int)sub_18012BDB8(v9 + 8, v10);
    return v8;
  }
}
