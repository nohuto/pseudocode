/*
 * XREFs of sub_180401198 @ 0x180401198
 * Callers:
 *     sub_180400CA4 @ 0x180400CA4 (sub_180400CA4.c)
 *     sub_1804F2E5C @ 0x1804F2E5C (sub_1804F2E5C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180401198(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( sub_180095C50(a2, dword_1806C7A80) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806C7A90) )
    {
      *v7 = v9;
    }
    else if ( sub_180095C50(v6, dword_1806C7AA0) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
