/*
 * XREFs of SHGetIconOverlayIndexW @ 0x180269A70
 * Callers:
 *     SHGetIconOverlayIndexA @ 0x180269A00 (SHGetIconOverlayIndexA.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1802F4A38 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     _GetIconOverlayManagerImpl @ 0x18009A158 (_GetIconOverlayManagerImpl.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall SHGetIconOverlayIndexW(LPCWSTR pszIconPath, int iIconIndex)
{
  int v2; // edi
  int CachedImageIndexW; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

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
        CachedImageIndexW = dword_1805EC5D4;
        break;
      case -3:
        CachedImageIndexW = dword_1805EC5C4;
        break;
      case 268435454:
        CachedImageIndexW = dword_1805EC5B4;
        break;
      case 268435455:
        CachedImageIndexW = dword_1805EC5A4;
        break;
      default:
        return v2;
    }
  }
  if ( CachedImageIndexW >= 0 && (int)GetIconOverlayManagerImpl(1, &v5) >= 0 )
  {
    v6 = -1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v5 + 56LL))(
           v5,
           (unsigned int)CachedImageIndexW,
           &v6,
           1LL) >= 0 )
      v2 = v6;
    (*(void (**)(void))(*(_QWORD *)v5 + 16LL))();
  }
  return v2;
}
