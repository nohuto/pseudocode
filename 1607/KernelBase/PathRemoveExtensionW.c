/*
 * XREFs of PathRemoveExtensionW @ 0x180057A60
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x180057A80 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
