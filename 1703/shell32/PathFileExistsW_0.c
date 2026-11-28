/*
 * XREFs of PathFileExistsW_0 @ 0x18010A04C
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x1804BCA70 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
