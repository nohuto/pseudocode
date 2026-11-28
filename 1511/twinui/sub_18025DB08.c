/*
 * XREFs of sub_18025DB08 @ 0x18025DB08
 * Callers:
 *     sub_18025D790 @ 0x18025D790 (sub_18025D790.c)
 *     sub_18025DC80 @ 0x18025DC80 (sub_18025DC80.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 */

__int64 __fastcall sub_18025DB08(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_180095C50(a2, &xmmword_18061D4D0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_1806AFC70) )
      *v6 = v8;
    else
      return (unsigned int)sub_180096AA0(v8 + 8, v9, v6);
    return v7;
  }
}
