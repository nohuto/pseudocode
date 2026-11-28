/*
 * XREFs of ?s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU?$OFFSET@VCCacheShortcut@@@@0PEBX@Z @ 0x1800D8450
 * Callers:
 *     _DPA_MergeSort @ 0x1800D7E90 (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x1800D80D0 (_DPA_MergeSort2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolverCacheBuilder::s_SortByAppIDCallback(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  const WCHAR *v4; // rcx
  LPARAM v6; // r9
  LPARAM v7; // rax
  __int64 v8; // rdx
  const WCHAR *v9; // rax
  __int64 result; // rax

  v4 = 0LL;
  if ( *p1 == -1 )
    v6 = 0LL;
  else
    v6 = lParam + (unsigned int)*p1;
  if ( *p2 == -1 )
    v7 = 0LL;
  else
    v7 = lParam + (unsigned int)*p2;
  v8 = *(unsigned int *)(v7 + 44);
  v9 = 0LL;
  if ( (_DWORD)v8 != -1 )
    v9 = (const WCHAR *)(lParam + v8);
  if ( *(_DWORD *)(v6 + 44) != -1 )
    v4 = (const WCHAR *)(lParam + *(unsigned int *)(v6 + 44));
  result = (unsigned int)(CompareStringOrdinal(v4, -1, v9, -1, 1) - 2);
  if ( !(_DWORD)result )
    return *p1 < *p2 ? -1 : 1;
  return result;
}
