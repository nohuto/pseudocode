/*
 * XREFs of ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803BD16C
 * Callers:
 *     ?Init@CAppInfo@@QEAAHXZ @ 0x1803BD23C (-Init@CAppInfo@@QEAAHXZ.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803BD3C0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppInfo::IconIndex(CAppInfo *this)
{
  UINT v2; // r8d
  int CachedImageIndexW; // eax
  WCHAR *v4; // rcx
  unsigned int v5; // ebx
  LPCWSTR pszIconPath; // [rsp+20h] [rbp-28h] BYREF
  int iIconIndex; // [rsp+28h] [rbp-20h] BYREF

  pszIconPath = 0LL;
  if ( *((_DWORD *)this + 8) == -1
    && (*(int (__fastcall **)(_QWORD, LPCWSTR *, int *))(**(_QWORD **)this + 40LL))(
         *(_QWORD *)this,
         &pszIconPath,
         &iIconIndex) >= 0 )
  {
    if ( pszIconPath && *pszIconPath == 64 )
      v2 = 40;
    else
      v2 = 0;
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, v2);
    *((_DWORD *)this + 8) = CachedImageIndexW;
    if ( CachedImageIndexW == -1 )
      *((_DWORD *)this + 8) = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
  }
  v4 = (WCHAR *)pszIconPath;
  pszIconPath = 0LL;
  v5 = *((_DWORD *)this + 8);
  CoTaskMemFree(v4);
  return v5;
}
