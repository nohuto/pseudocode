/*
 * XREFs of ?s_SortAppletsInSearchResultsRank@CAppletAndTaskEnum@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z @ 0x180314410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank(
        const WCHAR *p1,
        const WCHAR *p2,
        LPARAM lParam)
{
  unsigned int v3; // ebx
  const WCHAR *v5; // rdi
  unsigned __int64 v6; // rax
  int v7; // r14d
  LPCWSTR *v8; // r12
  int v9; // r15d
  LPCWSTR *v10; // r13
  int v11; // ebp
  unsigned __int64 v12; // rax
  int v13; // edi

  v3 = -1;
  v5 = p1;
  if ( *p1 == 58 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( p1[v6] );
    if ( v6 > 2 )
      v5 = p1 + 2;
  }
  v7 = 0;
  v8 = (LPCWSTR *)&off_1805010E0;
  v9 = 0;
  v10 = (LPCWSTR *)&off_1805010E0;
  v11 = -1;
  do
  {
    if ( v9 >= 46 )
      return 1LL;
    if ( !lstrcmpiW(v5, *v10) )
      v11 = v9;
    ++v9;
    ++v10;
  }
  while ( v11 < 0 );
  if ( *p2 == 58 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( p2[v12] );
    if ( v12 > 2 )
      p2 += 2;
  }
  v13 = -1;
  while ( v7 < 46 )
  {
    if ( !lstrcmpiW(p2, *v8) )
      v13 = v7;
    ++v7;
    ++v8;
    if ( v13 >= 0 )
    {
      if ( v11 > v13 )
        return 1;
      return v3;
    }
  }
  return v3;
}
