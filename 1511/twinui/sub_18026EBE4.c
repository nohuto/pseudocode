/*
 * XREFs of sub_18026EBE4 @ 0x18026EBE4
 * Callers:
 *     sub_18026B6E8 @ 0x18026B6E8 (sub_18026B6E8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180262790 @ 0x180262790 (sub_180262790.c)
 */

__int64 __fastcall sub_18026EBE4(__int64 a1, _DWORD *a2)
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
    if ( sub_180095C50(v2, &xmmword_1806B0D98) || sub_180095C50(v6, &xmmword_1806B0C48) )
      *v7 = v9;
    else
      return (unsigned int)sub_180262790(v9 + 8, v10);
    return v8;
  }
}
