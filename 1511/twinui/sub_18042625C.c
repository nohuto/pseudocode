/*
 * XREFs of sub_18042625C @ 0x18042625C
 * Callers:
 *     sub_1804262F4 @ 0x1804262F4 (sub_1804262F4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180426098 @ 0x180426098 (sub_180426098.c)
 *     sub_180426178 @ 0x180426178 (sub_180426178.c)
 */

__int64 __fastcall sub_18042625C(__int64 a1, _DWORD *a2)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9

  if ( sub_180095C50(a2, &xmmword_1806B4A28) || sub_180095C50(v4, &xmmword_18061FC40) )
  {
    *v5 = a1;
    return 0LL;
  }
  result = sub_180426178(a1 + 8, a2);
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(a2, &xmmword_1806B74C8) || sub_180095C50(v7, &stru_1805EF450) )
    {
      *v8 = v9;
      return 0LL;
    }
    return sub_180426098(v9 + 8, a2);
  }
  return result;
}
