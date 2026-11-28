/*
 * XREFs of ?GetAppByIndex@CCacheInstance@@QEBAPEBVCCacheAppInfo@@H@Z @ 0x18022169C
 * Callers:
 *     ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1805A1B5C (-_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

const struct CCacheAppInfo *__fastcall CCacheInstance::GetAppByIndex(CCacheInstance *this, int a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // r8

  v2 = *((_QWORD *)this + 4);
  v3 = *((_QWORD *)this + 2);
  v4 = 0LL;
  if ( *(_DWORD *)(v2 + 36) == -1 )
    v5 = 0LL;
  else
    v5 = v3 + *(unsigned int *)(v2 + 36);
  if ( *(_DWORD *)(v5 + 4LL * a2) != -1 )
    return (const struct CCacheAppInfo *)(v3 + *(unsigned int *)(v5 + 4LL * a2));
  return (const struct CCacheAppInfo *)v4;
}
