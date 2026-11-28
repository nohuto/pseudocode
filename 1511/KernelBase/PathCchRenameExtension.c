/*
 * XREFs of PathCchRenameExtension @ 0x180051D90
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyExW @ 0x180018920 (StringCchCopyExW.c)
 *     StrIsEqualWorker @ 0x1800191A8 (StrIsEqualWorker.c)
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 *     PathCchFindExtension @ 0x1800520C0 (PathCchFindExtension.c)
 *     IsValidExtensionWorker @ 0x180052138 (IsValidExtensionWorker.c)
 */

HRESULT __stdcall PathCchRenameExtension(PWSTR pszPath, size_t cchPath, PCWSTR pszExt)
{
  size_t v4; // rbx
  int IsEqualWorker; // ebp
  int Extension; // r8d
  wchar_t *v8; // rcx
  size_t v9; // rdx
  bool v10; // zf
  HRESULT v11; // eax
  DWORD v13; // [rsp+28h] [rbp-30h]
  PCWSTR ppszExt; // [rsp+60h] [rbp+8h] BYREF
  size_t cchDest; // [rsp+78h] [rbp+20h] BYREF

  v4 = cchPath;
  if ( pszPath && cchPath - 1 <= 0x7FFF && (unsigned int)IsValidExtensionWorker((wchar_t *)pszExt) )
  {
    IsEqualWorker = StrIsEqualWorker(pszPath, L"\\\\?\\", 4);
    if ( !IsEqualWorker && v4 > 0x104 )
      v4 = 260LL;
    Extension = PathCchFindExtension(pszPath, v4, &ppszExt);
    if ( Extension < 0 )
      return Extension;
    if ( !*pszExt || *pszExt == 46 && !pszExt[1] )
    {
      Extension = 0;
      *ppszExt = 0;
      return Extension;
    }
    v8 = (wchar_t *)ppszExt;
    v9 = v4 - (ppszExt - pszPath);
    v10 = *pszExt == 46;
    cchDest = v9;
    if ( !v10 )
    {
      v11 = StringCchCopyExW((STRSAFE_LPWSTR)ppszExt, v9, L".", (STRSAFE_LPWSTR *)&ppszExt, &cchDest, v13);
      v8 = (wchar_t *)ppszExt;
      Extension = v11;
      v9 = cchDest;
    }
    if ( Extension >= 0 )
      Extension = StringCchCopyW(v8, v9, pszExt);
    if ( Extension != -2147024774 )
      return Extension;
    if ( IsEqualWorker )
    {
      if ( v4 != 0x8000 )
        return Extension;
    }
    else if ( v4 != 260 )
    {
      return Extension;
    }
    return -2147024690;
  }
  return -2147024809;
}
