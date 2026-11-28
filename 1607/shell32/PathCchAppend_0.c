/*
 * XREFs of PathCchAppend_0 @ 0x1801A405E
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x180555498 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
