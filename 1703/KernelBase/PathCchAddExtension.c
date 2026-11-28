/*
 * XREFs of PathCchAddExtension @ 0x180010220
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsValidExtensionWorker@@YA_NPEBG@Z @ 0x180010328 (-IsValidExtensionWorker@@YA_NPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180010864 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180036FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     PathCchFindExtension @ 0x18005DAC0 (PathCchFindExtension.c)
 */

HRESULT __stdcall PathCchAddExtension(PWSTR pszPath, size_t cchPath, PCWSTR pszExt)
{
  size_t v4; // rbx
  bool v6; // bp
  HRESULT Extension; // ecx
  PCWSTR v8; // rsi
  char *v9; // r9
  unsigned __int64 v10; // rdx
  bool v11; // zf
  HRESULT v13; // eax
  unsigned int v14; // [rsp+28h] [rbp-30h]
  PCWSTR ppszExt; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v4 = cchPath;
  if ( pszPath && cchPath - 1 <= 0x7FFF && IsValidExtensionWorker((wchar_t *)pszExt) )
  {
    v6 = IsExtendedLengthDosDevicePath(pszPath);
    if ( !v6 && v4 > 0x104 )
      v4 = 260LL;
    ppszExt = 0LL;
    Extension = PathCchFindExtension(pszPath, v4, &ppszExt);
    if ( Extension < 0 )
      return Extension;
    v8 = ppszExt;
    if ( *ppszExt )
      return 1;
    if ( !*pszExt || *pszExt == 46 && !pszExt[1] )
      return 0;
    v9 = (char *)ppszExt;
    v10 = v4 - (ppszExt - pszPath);
    v11 = *pszExt == 46;
    v16 = v10;
    if ( !v11 )
    {
      v13 = StringCchCopyExW((STRSAFE_LPWSTR)ppszExt, v10, L".", (unsigned __int16 **)&ppszExt, &v16, v14);
      v9 = (char *)ppszExt;
      Extension = v13;
      v10 = v16;
    }
    if ( Extension >= 0 )
      Extension = StringCchCopyW(v9, v10, (char *)pszExt);
    if ( Extension != -2147024774 )
      return Extension;
    *v8 = 0;
    if ( !v6 )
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
