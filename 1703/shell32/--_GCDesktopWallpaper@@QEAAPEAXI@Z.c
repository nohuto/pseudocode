/*
 * XREFs of ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18008FAAC
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800793F0 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x18007A0F0 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x180075D64 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18008F9E4 (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x18008FD4C (-Release@CSlideshow@@QEAAKXZ.c)
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this)
{
  unsigned int v2; // edx
  CSlideshow *v3; // rcx

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate'};
  CDesktopWallpaper::RevokeClassObject(this);
  v3 = (CSlideshow *)*((_QWORD *)this + 130);
  *((_QWORD *)this + 130) = 0LL;
  if ( v3 )
    CSlideshow::Release(v3);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48), v2);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 5);
  CZeroInitNew::operator delete(this);
  return this;
}
