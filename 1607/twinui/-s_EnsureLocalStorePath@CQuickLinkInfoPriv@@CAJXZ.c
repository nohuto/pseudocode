/*
 * XREFs of ?s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CAJXZ @ 0x1804DAEEC
 * Callers:
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1804DABC0 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 CQuickLinkInfoPriv::s_EnsureLocalStorePath(void)
{
  __int64 result; // rax
  int v1; // eax
  PWSTR ppszPath; // [rsp+30h] [rbp+8h] BYREF

  result = (unsigned int)dword_180789214;
  if ( dword_180789214 >= 0 && !CQuickLinkInfoPriv::s_szLocalStorePath )
  {
    ppszPath = 0LL;
    CoTaskMemFree(0LL);
    dword_180789214 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath);
    if ( dword_180789214 < 0 )
    {
LABEL_14:
      CoTaskMemFree(ppszPath);
      return (unsigned int)dword_180789214;
    }
    if ( PathCombineW(&CQuickLinkInfoPriv::s_szLocalStorePath, ppszPath, L"Microsoft\\Windows\\Explorer\\Share") )
    {
      dword_180789214 = 0;
    }
    else
    {
      dword_180789214 = ResultFromKnownLastError();
      if ( dword_180789214 < 0 )
      {
LABEL_13:
        CQuickLinkInfoPriv::s_szLocalStorePath = 0;
        goto LABEL_14;
      }
    }
    v1 = SHCreateDirectoryExW(0LL, &CQuickLinkInfoPriv::s_szLocalStorePath, 0LL);
    if ( v1 > 0 )
      v1 = (unsigned __int16)v1 | 0x80070000;
    dword_180789214 = v1;
    if ( v1 == -2147024816 || v1 == -2147024713 )
    {
      v1 = 0;
      dword_180789214 = 0;
    }
    if ( v1 >= 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  return result;
}
