/*
 * XREFs of sub_18053FEDC @ 0x18053FEDC
 * Callers:
 *     sub_180540110 @ 0x180540110 (sub_180540110.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 */

__int64 __fastcall sub_18053FEDC(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, &dword_1805EECA0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806D5FF8) || sub_180095C50(v6, &dword_180616530) )
      *v7 = v9;
    else
      return (unsigned int)sub_180096AA0(v9 + 8, v10, v7);
    return v8;
  }
}
