/*
 * XREFs of sub_18043A78C @ 0x18043A78C
 * Callers:
 *     sub_1804395B4 @ 0x1804395B4 (sub_1804395B4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_18043A828 @ 0x18043A828 (sub_18043A828.c)
 *     sub_18043A89C @ 0x18043A89C (sub_18043A89C.c)
 */

__int64 __fastcall sub_18043A78C(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9

  if ( sub_180095C50(a2, &stru_1805EED80) )
  {
    *v4 = a1;
    return 0LL;
  }
  else
  {
    result = sub_180117F00(a1 + 8, a2, v4);
    if ( (int)result < 0 )
    {
      if ( sub_180095C50(a2, &xmmword_1806231A0) || sub_180095C50(v6, &xmmword_1805EF030) )
      {
        *v7 = v8;
        result = 0LL;
      }
      else
      {
        result = sub_18043A828(v8 + 8, a2);
      }
      if ( (int)result < 0 )
        return sub_18043A89C(a1 + 72, a2);
    }
  }
  return result;
}
