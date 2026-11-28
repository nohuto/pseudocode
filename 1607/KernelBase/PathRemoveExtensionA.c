/*
 * XREFs of PathRemoveExtensionA @ 0x1800B29F0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800B1298 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 */

void __stdcall PathRemoveExtensionA(LPSTR pszPath)
{
  char *v1; // [rsp+30h] [rbp+8h] BYREF

  if ( pszPath && (int)PathCchFindExtensionA(pszPath, 260LL, &v1) >= 0 )
  {
    if ( *v1 )
      *v1 = 0;
  }
}
