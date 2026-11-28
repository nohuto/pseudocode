/*
 * XREFs of sub_1804262F4 @ 0x1804262F4
 * Callers:
 *     sub_180424F04 @ 0x180424F04 (sub_180424F04.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_18042625C @ 0x18042625C (sub_18042625C.c)
 */

__int64 __fastcall sub_1804262F4(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  _DWORD *v8; // r10
  __int64 v9; // r11
  int v10; // eax
  _DWORD *v11; // rdx
  __int64 v12; // rcx

  if ( sub_180095C50(a2, &stru_1805EED80) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &dword_1805EF1E0) )
    {
      *v6 = v9;
    }
    else
    {
      v10 = sub_180117F00(v9 + 8, v8, v6);
      if ( v10 < 0 )
        return (unsigned int)sub_18042625C(v12 + 16, v11);
      return (unsigned int)v10;
    }
    return v7;
  }
}
