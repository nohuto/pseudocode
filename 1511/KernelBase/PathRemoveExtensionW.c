/*
 * XREFs of PathRemoveExtensionW @ 0x180051FD0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x180051FF0 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
