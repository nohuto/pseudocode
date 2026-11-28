/*
 * XREFs of ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x1804C4E30
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1804B8320 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 * Callees:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800A71A4 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CBasicWallpaperWindow::Release(CBasicWallpaperWindow *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CBasicWallpaperWindow::`vftable';
    CWallpaperRenderer::~CWallpaperRenderer((CBasicWallpaperWindow *)((char *)this + 24));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
