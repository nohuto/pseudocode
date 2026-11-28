/*
 * XREFs of ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18006674C
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800CCA38 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800CD9B0 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18006694C (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x180066F84 (-Release@CSlideshow@@QEAAKXZ.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800C9D6C (--1CWallpaperRenderer@@QEAA@XZ.c)
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this)
{
  CSlideshow *v2; // rcx

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate'};
  CDesktopWallpaper::RevokeClassObject(this);
  v2 = (CSlideshow *)*((_QWORD *)this + 99);
  *((_QWORD *)this + 99) = 0LL;
  if ( v2 )
    CSlideshow::Release(v2);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 5);
  CZeroInitNew::operator delete(this);
  return this;
}
