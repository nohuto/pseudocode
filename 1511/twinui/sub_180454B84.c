/*
 * XREFs of sub_180454B84 @ 0x180454B84
 * Callers:
 *     sub_180450814 @ 0x180450814 (sub_180450814.c)
 *     sub_180458CD0 @ 0x180458CD0 (sub_180458CD0.c)
 *     sub_18046B7A0 @ 0x18046B7A0 (sub_18046B7A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180454AA0 @ 0x180454AA0 (sub_180454AA0.c)
 *     sub_180454C68 @ 0x180454C68 (sub_180454C68.c)
 */

__int64 __fastcall sub_180454B84(__int64 a1, _DWORD *a2)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // rsi
  int v7; // eax

  v5 = 0;
  if ( sub_180095C50(a2, dword_180623298) )
  {
    *v3 = v4;
  }
  else
  {
    v6 = v4 + 16;
    v7 = sub_180454C68(v4 + 16, a2);
    if ( v7 < 0 )
      return (unsigned int)sub_180454AA0(v6 + 512, a2);
    return (unsigned int)v7;
  }
  return v5;
}
