/*
 * XREFs of sub_180426098 @ 0x180426098
 * Callers:
 *     sub_18042625C @ 0x18042625C (sub_18042625C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180426114 @ 0x180426114 (sub_180426114.c)
 */

__int64 __fastcall sub_180426098(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  unsigned int v6; // r9d
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // r10

  v2 = sub_180095C50(a2, &xmmword_1806C95B0);
  v6 = 0;
  if ( v2
    || sub_180095C50(v3, &xmmword_1806A9118)
    || sub_180095C50(v7, &stru_1806C9600)
    || sub_180095C50(v8, &xmmword_1806C95A0) )
  {
    *v4 = v5;
  }
  else
  {
    return (unsigned int)sub_180426114(v5 + 8, v9);
  }
  return v6;
}
