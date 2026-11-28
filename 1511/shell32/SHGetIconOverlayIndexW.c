/*
 * XREFs of SHGetIconOverlayIndexW @ 0x1802CA070
 * Callers:
 *     SHGetIconOverlayIndexA @ 0x1802CA000 (SHGetIconOverlayIndexA.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1802F52B0 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x18007058C (_GetIconOverlayManagerImpl.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __stdcall SHGetIconOverlayIndexW(LPCWSTR pszIconPath, int iIconIndex)
{
  int v2; // ebp
  int CachedImageIndexW; // esi
  __int64 v4; // rdi
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h] BYREF

  v2 = -1;
  if ( pszIconPath )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
  }
  else
  {
    switch ( iIconIndex )
    {
      case -4:
        CachedImageIndexW = dword_180707BC4;
        break;
      case -3:
        CachedImageIndexW = dword_180707BB4;
        break;
      case 268435454:
        CachedImageIndexW = dword_180707BA4;
        break;
      case 268435455:
        CachedImageIndexW = dword_180707B94;
        break;
      default:
        return v2;
    }
  }
  if ( CachedImageIndexW >= 0 && (int)GetIconOverlayManagerImpl(1, &v6) >= 0 )
  {
    v4 = v6;
    v7 = -1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v6 + 56LL))(
           v6,
           (unsigned int)CachedImageIndexW,
           &v7,
           1LL) >= 0 )
      v2 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
