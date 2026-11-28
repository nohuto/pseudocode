/*
 * XREFs of sub_1803D2140 @ 0x1803D2140
 * Callers:
 *     sub_1803D1D94 @ 0x1803D1D94 (sub_1803D1D94.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1803D20D0 @ 0x1803D20D0 (sub_1803D20D0.c)
 */

__int64 __fastcall sub_1803D2140(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, dword_1806C5038) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806C5048) || sub_180095C50(v6, &dword_1805EECA0) )
      *v7 = v9;
    else
      return (unsigned int)sub_1803D20D0(v9 + 8, v10);
    return v8;
  }
}
