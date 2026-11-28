/*
 * XREFs of ?s_SortShortcutsForBestShortcut@CAppResolver@@CAHPEBVCCacheShortcut@@0PEAVCCacheInstance@@@Z @ 0x180569C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolver::s_SortShortcutsForBestShortcut(
        const struct CCacheShortcut *a1,
        const struct CCacheShortcut *a2,
        __int64 a3)
{
  __int64 v3; // r10
  int v4; // eax
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = *(_QWORD *)(a3 + 16);
  v4 = 0;
  LODWORD(a3) = 0;
  if ( *((_DWORD *)a1 + 14) == -1 )
    v5 = 0LL;
  else
    v5 = v3 + *((unsigned int *)a1 + 14);
  if ( *((_DWORD *)a2 + 14) == -1 )
    v6 = 0LL;
  else
    v6 = v3 + *((unsigned int *)a2 + 14);
  v7 = -1LL;
  if ( v5 )
  {
    a3 = -1LL;
    do
      ++a3;
    while ( *(_WORD *)(v5 + 2 * a3) );
  }
  if ( v6 )
  {
    do
      ++v7;
    while ( *(_WORD *)(v6 + 2 * v7) );
    v4 = v7;
  }
  return (unsigned int)(a3 - v4);
}
