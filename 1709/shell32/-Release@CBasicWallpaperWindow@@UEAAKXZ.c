/*
 * XREFs of ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x18044AB10
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x180431720 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800CC090 (--1CWallpaperRenderer@@QEAA@XZ.c)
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
