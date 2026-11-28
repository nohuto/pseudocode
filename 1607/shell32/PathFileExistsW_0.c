/*
 * XREFs of PathFileExistsW_0 @ 0x1801A5860
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x180555498 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
