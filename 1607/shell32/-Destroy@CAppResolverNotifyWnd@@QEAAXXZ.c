/*
 * XREFs of ?Destroy@CAppResolverNotifyWnd@@QEAAXXZ @ 0x1800586CC
 * Callers:
 *     ?Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z @ 0x180058644 (-Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z.c)
 *     ?ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ @ 0x1800EE940 (-ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ.c)
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800F99B8 (--1CAppResolverCacheManager@@UEAA@XZ.c)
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
