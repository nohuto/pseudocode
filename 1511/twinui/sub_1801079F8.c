/*
 * XREFs of sub_1801079F8 @ 0x1801079F8
 * Callers:
 *     sub_180107940 @ 0x180107940 (sub_180107940.c)
 *     sub_18013E12C @ 0x18013E12C (sub_18013E12C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1801079F8(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  _DWORD *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r11

  if ( sub_180095C50(a2, dword_18060B1E8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &dword_18060B180) || sub_180095C50(v5, dword_18060B0C0) )
    {
      *v6 = v8;
    }
    else if ( sub_180095C50(v9, &dword_1805EF460) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
