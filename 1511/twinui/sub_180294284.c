/*
 * XREFs of sub_180294284 @ 0x180294284
 * Callers:
 *     sub_1802936C4 @ 0x1802936C4 (sub_1802936C4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801DDEA8 @ 0x1801DDEA8 (sub_1801DDEA8.c)
 */

__int64 __fastcall sub_180294284(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, &xmmword_1806AF990) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &dword_1805EF1E0) || sub_180095C50(v6, &xmmword_18060B120) )
      *v7 = v9;
    else
      return (unsigned int)sub_1801DDEA8(v9 + 8, v10);
    return v8;
  }
}
