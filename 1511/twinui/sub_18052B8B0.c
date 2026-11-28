/*
 * XREFs of sub_18052B8B0 @ 0x18052B8B0
 * Callers:
 *     sub_18052B29C @ 0x18052B29C (sub_18052B29C.c)
 *     sub_18052EA54 @ 0x18052EA54 (sub_18052EA54.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18052B8B0(__int64 a1, _DWORD *a2)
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

  if ( sub_180095C50(a2, dword_18061FBB8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &dword_1805EECA0) )
    {
      *v7 = v9;
    }
    else if ( sub_180095C50(v6, dword_1806D5598) )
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
