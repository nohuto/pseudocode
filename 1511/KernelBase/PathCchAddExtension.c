/*
 * XREFs of PathCchAddExtension @ 0x180051EB0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyExW @ 0x180018920 (StringCchCopyExW.c)
 *     StrIsEqualWorker @ 0x1800191A8 (StrIsEqualWorker.c)
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 *     PathCchFindExtension @ 0x1800520C0 (PathCchFindExtension.c)
 *     IsValidExtensionWorker @ 0x180052138 (IsValidExtensionWorker.c)
 */

HRESULT __stdcall PathCchAddExtension(PWSTR pszPath, size_t cchPath, PCWSTR pszExt)
{
  size_t v4; // rbx
  int IsEqualWorker; // ebp
  int Extension; // ecx
  PCWSTR v8; // rdi
  wchar_t *v9; // r9
  size_t v10; // rdx
  bool v11; // zf
  HRESULT v13; // eax
  DWORD v14; // [rsp+28h] [rbp-30h]
  PCWSTR ppszExt; // [rsp+60h] [rbp+8h] BYREF
  size_t pcchRemaining; // [rsp+78h] [rbp+20h] BYREF

  v4 = cchPath;
  if ( pszPath && cchPath - 1 <= 0x7FFF && (unsigned int)IsValidExtensionWorker((wchar_t *)pszExt) )
  {
    IsEqualWorker = StrIsEqualWorker(pszPath, L"\\\\?\\", 4);
    if ( !IsEqualWorker && v4 > 0x104 )
      v4 = 260LL;
    Extension = PathCchFindExtension(pszPath, v4, &ppszExt);
    if ( Extension < 0 )
      return Extension;
    v8 = ppszExt;
    if ( *ppszExt )
      return 1;
    if ( !*pszExt || *pszExt == 46 && !pszExt[1] )
      return 0;
    v9 = (wchar_t *)ppszExt;
    v10 = v4 - (ppszExt - pszPath);
    v11 = *pszExt == 46;
    pcchRemaining = v10;
    if ( !v11 )
    {
      v13 = StringCchCopyExW((STRSAFE_LPWSTR)ppszExt, v10, L".", (STRSAFE_LPWSTR *)&ppszExt, &pcchRemaining, v14);
      v9 = (wchar_t *)ppszExt;
      Extension = v13;
      v10 = pcchRemaining;
    }
    if ( Extension >= 0 )
      Extension = StringCchCopyW(v9, v10, pszExt);
    if ( Extension != -2147024774 )
      return Extension;
    *v8 = 0;
    if ( !IsEqualWorker )
    {
      if ( v4 != 260 )
        return Extension;
      return -2147024690;
    }
    if ( v4 == 0x8000 )
      return -2147024690;
    return Extension;
  }
  return -2147024809;
}
