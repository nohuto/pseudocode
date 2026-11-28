/*
 * XREFs of SHGetIconOverlayIndexW @ 0x180266620
 * Callers:
 *     SHGetIconOverlayIndexA @ 0x1802665B0 (SHGetIconOverlayIndexA.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1802F2878 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x180093D78 (_GetIconOverlayManagerImpl.c)
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
        CachedImageIndexW = dword_1805EF6F4;
        break;
      case -3:
        CachedImageIndexW = dword_1805EF6E4;
        break;
      case 268435454:
        CachedImageIndexW = dword_1805EF6D4;
        break;
      case 268435455:
        CachedImageIndexW = dword_1805EF6C4;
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
