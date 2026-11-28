/*
 * XREFs of ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803396C4
 * Callers:
 *     ?Init@CAppInfo@@QEAAHXZ @ 0x180339780 (-Init@CAppInfo@@QEAAHXZ.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803398C0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     ?IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z @ 0x1800D43B0 (-IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInfo::IconIndex(CAppInfo *this)
{
  const WCHAR *v2; // rcx
  BOOL v3; // eax
  UINT v4; // r8d
  int CachedImageIndexW; // eax
  WCHAR *v6; // rcx
  unsigned int v7; // ebx
  LPCWSTR pszIconPath; // [rsp+20h] [rbp-28h] BYREF
  int iIconIndex; // [rsp+28h] [rbp-20h] BYREF

  pszIconPath = 0LL;
  if ( *((_DWORD *)this + 8) == -1
    && (*(int (__fastcall **)(_QWORD, LPCWSTR *, int *))(**(_QWORD **)this + 40LL))(
         *(_QWORD *)this,
         &pszIconPath,
         &iIconIndex) >= 0 )
  {
    v2 = pszIconPath;
    if ( pszIconPath
      && (*pszIconPath == 64 || (v3 = IsSupportedImageFomatForExtractingIcons(pszIconPath), v2 = pszIconPath, v3)) )
    {
      v4 = 40;
    }
    else
    {
      v4 = 0;
    }
    CachedImageIndexW = Shell_GetCachedImageIndexW(v2, iIconIndex, v4);
    *((_DWORD *)this + 8) = CachedImageIndexW;
    if ( CachedImageIndexW == -1 )
      *((_DWORD *)this + 8) = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
  }
  v6 = (WCHAR *)pszIconPath;
  pszIconPath = 0LL;
  v7 = *((_DWORD *)this + 8);
  CoTaskMemFree(v6);
  return v7;
}
