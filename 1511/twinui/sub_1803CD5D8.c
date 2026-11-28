/*
 * XREFs of sub_1803CD5D8 @ 0x1803CD5D8
 * Callers:
 *     sub_1803CC720 @ 0x1803CC720 (sub_1803CC720.c)
 *     sub_1803CDEF0 @ 0x1803CDEF0 (sub_1803CDEF0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1803CD5D8(__int64 a1, _DWORD *a2)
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
    if ( sub_180095C50(v2, &xmmword_1806C4E48) )
      *v6 = v8 + 8;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
