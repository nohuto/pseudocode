/*
 * XREFs of sub_180426178 @ 0x180426178
 * Callers:
 *     sub_18042625C @ 0x18042625C (sub_18042625C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1804261EC @ 0x1804261EC (sub_1804261EC.c)
 */

__int64 __fastcall sub_180426178(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_180095C50(a2, &xmmword_1806C95D0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_18063D968) || sub_180095C50(v6, &xmmword_1806C95C0) )
      *v7 = v9;
    else
      return (unsigned int)sub_1804261EC(v9 + 8, v10);
    return v8;
  }
}
