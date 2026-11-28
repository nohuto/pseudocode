/*
 * XREFs of sub_180412C88 @ 0x180412C88
 * Callers:
 *     sub_180405A20 @ 0x180405A20 (sub_180405A20.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180412974 @ 0x180412974 (sub_180412974.c)
 */

__int64 __fastcall sub_180412C88(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, &dword_1805EF1E0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_18061F6D0) || sub_180095C50(v6, &dword_18060B130) )
      *v7 = v9;
    else
      return (unsigned int)sub_180412974(v9 + 8, v10);
    return v8;
  }
}
