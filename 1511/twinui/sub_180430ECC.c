/*
 * XREFs of sub_180430ECC @ 0x180430ECC
 * Callers:
 *     sub_180430F90 @ 0x180430F90 (sub_180430F90.c)
 *     sub_180431004 @ 0x180431004 (sub_180431004.c)
 *     sub_180431078 @ 0x180431078 (sub_180431078.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180430ECC(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10

  if ( sub_180095C50(a2, &xmmword_1806A73C8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806C9EB0) )
      *v6 = v8 + 8;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
