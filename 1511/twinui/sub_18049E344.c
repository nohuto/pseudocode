/*
 * XREFs of sub_18049E344 @ 0x18049E344
 * Callers:
 *     sub_18049E2D0 @ 0x18049E2D0 (sub_18049E2D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801DDEA8 @ 0x1801DDEA8 (sub_1801DDEA8.c)
 */

__int64 __fastcall sub_18049E344(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, &xmmword_180625120) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_1806CF9F0) || sub_180095C50(v6, &xmmword_1806CF9E0) )
      *v7 = v9;
    else
      return (unsigned int)sub_1801DDEA8(v9 + 8, v10);
    return v8;
  }
}
