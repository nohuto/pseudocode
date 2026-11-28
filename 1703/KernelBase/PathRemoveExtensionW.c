/*
 * XREFs of PathRemoveExtensionW @ 0x1800660F0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x180066110 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
