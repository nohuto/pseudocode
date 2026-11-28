/*
 * XREFs of sub_180464F0C @ 0x180464F0C
 * Callers:
 *     sub_1804623F8 @ 0x1804623F8 (sub_1804623F8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180464F94 @ 0x180464F94 (sub_180464F94.c)
 */

__int64 __fastcall sub_180464F0C(__int64 a1, _DWORD *a2)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 result; // rax
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9

  if ( sub_180095C50(a2, &stru_1805EED80) )
    goto LABEL_4;
  result = sub_180464F94(v4 + 8, a2);
  if ( (int)result >= 0 )
    return result;
  if ( sub_180095C50(a2, &dword_1805EF1E0) )
  {
LABEL_4:
    *v3 = v4;
    return 0LL;
  }
  if ( sub_180095C50(v6, &xmmword_1806AA290) )
  {
    *v7 = v8 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
