/*
 * XREFs of PathIsUNCW @ 0x180054B50
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800069F8 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x1800273D0 (PathRemoveFileSpecW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180054AF0 (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     PathIsVolumeGUIDWorker @ 0x180028870 (PathIsVolumeGUIDWorker.c)
 *     StrIsEqualWorker @ 0x180028E30 (StrIsEqualWorker.c)
 */

BOOL __stdcall PathIsUNCW(LPCWSTR pszPath)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !pszPath )
    return 0;
  if ( *pszPath == 92 && pszPath[1] == 92 )
  {
    if ( pszPath[2] == 63 )
      return StrIsEqualWorker((unsigned __int16 *)pszPath + 3, L"\\UNC\\", 5) != 0;
    else
      return PathIsVolumeGUIDWorker((__int64)pszPath) == 0;
  }
  return v1;
}
