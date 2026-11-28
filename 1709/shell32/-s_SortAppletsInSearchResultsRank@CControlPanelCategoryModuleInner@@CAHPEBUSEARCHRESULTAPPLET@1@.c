/*
 * XREFs of ?s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z @ 0x18039D110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank(
        _WORD *p1,
        char *p2,
        LPARAM lParam)
{
  const WCHAR *v3; // rdi
  unsigned int v4; // ebx
  const WCHAR *v5; // rsi
  unsigned __int64 v6; // rax
  int v7; // r14d
  LPCWSTR *v8; // r12
  int v9; // r15d
  LPCWSTR *v10; // r13
  int v11; // ebp
  unsigned __int64 v12; // rax
  int v13; // edi

  v3 = p1 + 4;
  v4 = -1;
  v5 = (const WCHAR *)(p2 + 8);
  if ( p1[4] == 58 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v3[v6] );
    if ( v6 > 2 )
      v3 = p1 + 6;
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
    if ( !lstrcmpiW(v3, *v10) )
      v11 = v9;
    ++v9;
    ++v10;
  }
  while ( v11 < 0 );
  if ( *v5 == 58 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v5[v12] );
    if ( v12 > 2 )
      v5 += 2;
  }
  v13 = -1;
  while ( v7 < 46 )
  {
    if ( !lstrcmpiW(v5, *v8) )
      v13 = v7;
    ++v7;
    ++v8;
    if ( v13 >= 0 )
    {
      if ( v11 > v13 )
        return 1;
      return v4;
    }
  }
  return v4;
}
