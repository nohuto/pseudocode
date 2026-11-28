/*
 * XREFs of PathIsUNCEx @ 0x180019200
 * Callers:
 *     PathCchAppendEx @ 0x180017EB0 (PathCchAppendEx.c)
 *     PathCchIsRoot @ 0x180018840 (PathCchIsRoot.c)
 *     PathCchCanonicalizeEx @ 0x180018C90 (PathCchCanonicalizeEx.c)
 *     PathCchSkipRoot @ 0x18003BC50 (PathCchSkipRoot.c)
 *     PathIsUNCServerShareW @ 0x180069FB0 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x18006A420 (PathIsUNCServerW.c)
 * Callees:
 *     StrIsEqualWorker @ 0x1800191A8 (StrIsEqualWorker.c)
 *     PathIsVolumeGUIDWorker @ 0x18003BD2C (PathIsVolumeGUIDWorker.c)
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
      if ( !(unsigned int)StrIsEqualWorker((unsigned __int16 *)pszPath + 3, L"\\UNC\\", 5) )
        return v2;
      v6 = 8LL;
    }
    else
    {
      if ( (unsigned int)PathIsVolumeGUIDWorker(pszPath) )
        return v2;
      v6 = 2LL;
    }
    v2 = 1;
    if ( ppszServer )
      *ppszServer = &pszPath[v6];
  }
  return v2;
}
