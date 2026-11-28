/*
 * XREFs of sub_1801FBB18 @ 0x1801FBB18
 * Callers:
 *     sub_1801F6F70 @ 0x1801F6F70 (sub_1801F6F70.c)
 *     sub_1801FE710 @ 0x1801FE710 (sub_1801FE710.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1801FBB18(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10

  if ( sub_180095C50(a2, &xmmword_18061D4D0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_1806A7B88) )
      *v6 = v8 + 8;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
