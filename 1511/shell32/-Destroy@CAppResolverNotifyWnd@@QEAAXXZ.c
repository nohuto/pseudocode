/*
 * XREFs of ?Destroy@CAppResolverNotifyWnd@@QEAAXXZ @ 0x18006B1C0
 * Callers:
 *     ?Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z @ 0x18006B52C (-Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z.c)
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800A5768 (--1CAppResolverCacheManager@@UEAA@XZ.c)
 *     ?ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ @ 0x1800F46B0 (-ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppResolverNotifyWnd::Destroy(HWND *this)
{
  HWND v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    KillTimer(v2, 2uLL);
    KillTimer(*this, 1uLL);
    DestroyWindow(*this);
    *this = 0LL;
  }
}
