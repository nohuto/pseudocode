/*
 * XREFs of PathCchRenameExtension @ 0x1800066C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsValidExtensionWorker@@YA_NPEBG@Z @ 0x180010328 (-IsValidExtensionWorker@@YA_NPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180010864 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180036FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     PathCchFindExtension @ 0x18005DAC0 (PathCchFindExtension.c)
 */

HRESULT __stdcall PathCchRenameExtension(PWSTR pszPath, size_t cchPath, PCWSTR pszExt)
{
  size_t v4; // rbx
  bool v6; // bp
  int Extension; // r8d
  unsigned __int16 *v8; // rcx
  unsigned __int64 v9; // rdx
  bool v10; // zf
  int v12; // eax
  unsigned int v13; // [rsp+28h] [rbp-30h]
  PCWSTR ppszExt; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp+20h] BYREF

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
    if ( *pszExt && (*pszExt != 46 || pszExt[1]) )
    {
      v8 = (unsigned __int16 *)ppszExt;
      v9 = v4 - (ppszExt - pszPath);
      v10 = *pszExt == 46;
      v15 = v9;
      if ( !v10 )
      {
        v12 = StringCchCopyExW((STRSAFE_LPWSTR)ppszExt, v9, L".", (unsigned __int16 **)&ppszExt, &v15, v13);
        v8 = (unsigned __int16 *)ppszExt;
        Extension = v12;
        v9 = v15;
      }
      if ( Extension >= 0 )
        Extension = StringCchCopyW(v8, v9, pszExt);
      if ( Extension != -2147024774 )
        return Extension;
      if ( !v6 )
      {
        if ( v4 != 260 )
          return Extension;
        return -2147024690;
      }
      if ( v4 == 0x8000 )
        return -2147024690;
    }
    else
    {
      Extension = 0;
      *ppszExt = 0;
    }
    return Extension;
  }
  return -2147024809;
}
