/*
 * XREFs of sub_18012BDB8 @ 0x18012BDB8
 * Callers:
 *     sub_18002627C @ 0x18002627C (sub_18002627C.c)
 *     sub_180121A40 @ 0x180121A40 (sub_180121A40.c)
 *     sub_1801DEE88 @ 0x1801DEE88 (sub_1801DEE88.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18012BDB8(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // r10

  if ( sub_180095C50(a2, &xmmword_180612A98) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_180612A88) )
      *v5 = v7 + 8;
    else
      return (unsigned int)-2147467262;
    return v6;
  }
}
