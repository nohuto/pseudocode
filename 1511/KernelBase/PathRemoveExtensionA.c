/*
 * XREFs of PathRemoveExtensionA @ 0x1800B3AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800B23A8 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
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
