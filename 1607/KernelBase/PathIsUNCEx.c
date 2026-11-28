/*
 * XREFs of PathIsUNCEx @ 0x180028C20
 * Callers:
 *     PathCchSkipRoot @ 0x180028690 (PathCchSkipRoot.c)
 *     PathCchIsRoot @ 0x180028D50 (PathCchIsRoot.c)
 *     PathCchAppendEx @ 0x180028E90 (PathCchAppendEx.c)
 *     PathIsUNCServerShareW @ 0x18006B980 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x18006BDE0 (PathIsUNCServerW.c)
 * Callees:
 *     PathIsVolumeGUIDWorker @ 0x180028870 (PathIsVolumeGUIDWorker.c)
 *     StrIsEqualWorker @ 0x180028E30 (StrIsEqualWorker.c)
 */

BOOL __stdcall PathIsUNCEx(PCWSTR pszPath, PCWSTR *ppszServer)
{
  BOOL v2; // edi
  __int64 v6; // rax

  v2 = 0;
  if ( ppszServer )
    *ppszServer = 0LL;
  if ( *pszPath == 92 && pszPath[1] == 92 )
  {
    if ( pszPath[2] == 63 )
    {
      if ( !(unsigned int)StrIsEqualWorker(pszPath + 3, L"\\UNC\\", 5LL) )
        return v2;
      v6 = 8LL;
    }
    else
    {
      if ( (unsigned int)PathIsVolumeGUIDWorker((__int64)pszPath) )
        return v2;
      v6 = 2LL;
    }
    v2 = 1;
    if ( ppszServer )
      *ppszServer = &pszPath[v6];
  }
  return v2;
}
