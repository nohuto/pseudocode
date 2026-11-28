/*
 * XREFs of PathFileExistsW_0 @ 0x18010594A
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x1804BEB90 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
