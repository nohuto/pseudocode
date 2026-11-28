/*
 * XREFs of PathCchAppend_0 @ 0x180166C3A
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x18057C87C (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
