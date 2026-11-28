/*
 * XREFs of sub_180535434 @ 0x180535434
 * Callers:
 *     sub_180535BA0 @ 0x180535BA0 (sub_180535BA0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180535434(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10

  v2 = sub_180095C50(a2, dword_180626068);
  v6 = 0;
  if ( v2 || sub_180095C50(v3, dword_18061FBB8) || sub_180095C50(v7, &dword_1805EECA0) )
  {
    *v4 = v5;
  }
  else if ( sub_180095C50(v8, dword_1806D55B8) )
  {
    *v9 = v10 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v6;
}
