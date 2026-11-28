/*
 * XREFs of sub_1805C68B8 @ 0x1805C68B8
 * Callers:
 *     sub_1805C6E10 @ 0x1805C6E10 (sub_1805C6E10.c)
 *     sub_1805C6EA0 @ 0x1805C6EA0 (sub_1805C6EA0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1805C68B8(__int64 a1, _DWORD *a2)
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

  if ( sub_180095C50(a2, dword_1806DC2E0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806DC308) )
    {
      *v7 = v9;
    }
    else if ( sub_180095C50(v6, dword_1806DC2F0) )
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
