/*
 * XREFs of PathCchRemoveExtension @ 0x180051FF0
 * Callers:
 *     PathRemoveExtensionW @ 0x180051FD0 (PathRemoveExtensionW.c)
 * Callees:
 *     StrIsEqualWorker @ 0x1800191A8 (StrIsEqualWorker.c)
 *     PathCchFindExtension @ 0x1800520C0 (PathCchFindExtension.c)
 */

HRESULT __stdcall PathCchRemoveExtension(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // rbx
  HRESULT result; // eax
  PCWSTR ppszExt; // [rsp+30h] [rbp+8h] BYREF

  v2 = cchPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  if ( !(unsigned int)StrIsEqualWorker(pszPath, L"\\\\?\\", 4) && v2 > 0x104 )
    v2 = 260LL;
  result = PathCchFindExtension(pszPath, v2, &ppszExt);
  if ( result >= 0 )
  {
    if ( *ppszExt )
    {
      *ppszExt = 0;
      return 0;
    }
    else
    {
      return 1;
    }
  }
  return result;
}
