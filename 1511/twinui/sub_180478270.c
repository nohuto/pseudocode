/*
 * XREFs of sub_180478270 @ 0x180478270
 * Callers:
 *     sub_18047803C @ 0x18047803C (sub_18047803C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180478354 @ 0x180478354 (sub_180478354.c)
 */

__int64 __fastcall sub_180478270(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_180095C50(a2, &xmmword_1806B74C8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_18061A998) || sub_180095C50(v6, &stru_1806B7508) )
      *v7 = v9;
    else
      return (unsigned int)sub_180478354(v9 + 8, v10);
    return v8;
  }
}
