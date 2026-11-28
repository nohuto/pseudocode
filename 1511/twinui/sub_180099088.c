/*
 * XREFs of sub_180099088 @ 0x180099088
 * Callers:
 *     sub_18011F970 @ 0x18011F970 (sub_18011F970.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180126D08 @ 0x180126D08 (sub_180126D08.c)
 */

__int64 __fastcall sub_180099088(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  _DWORD *v12; // rcx
  _DWORD *v13; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // r10

  if ( sub_180095C50(a2, &stru_1805FE4C8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &stru_1805FE4B8)
      || sub_180095C50(v5, &dword_1805F5EC8)
      || sub_180095C50(v9, &dword_1805F6F28)
      || sub_180095C50(v10, &dword_1805F6F38)
      || sub_180095C50(v11, &dword_18060B180)
      || sub_180095C50(v12, &stru_1805F1EE8)
      || sub_180095C50(v13, &dword_1805EF460)
      || sub_180095C50(v14, dword_180611AA8) )
    {
      *v6 = v8;
    }
    else
    {
      return (unsigned int)sub_180126D08(v8 + 8, v15);
    }
    return v7;
  }
}
