/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800CC090
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1800CA8C0 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x18044AB10 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 * Callees:
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x18008CDC0 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800B021C (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperRenderer::~CWallpaperRenderer(CWallpaperRenderer *this)
{
  HGDIOBJ *v2; // rdi
  HGDIOBJ *v3; // rsi
  __int64 v4; // rbp
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  CMemoryCachedImage *v6; // rcx
  _QWORD *v7; // rdi
  void *v8; // rcx
  CMultimonWallpaperState *v9; // rcx
  __int64 v10; // rcx

  v2 = (HGDIOBJ *)((char *)this + 216);
  v3 = (HGDIOBJ *)((char *)this + 88);
  v4 = 16LL;
  do
  {
    if ( *v3 )
      DeleteObject(*v3);
    if ( *v2 )
      DeleteObject(*v2);
    ++v3;
    v2 += 2;
    --v4;
  }
  while ( v4 );
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v5 )
    (**v5)(v5, 1LL);
  v6 = (CMemoryCachedImage *)*((_QWORD *)this + 8);
  if ( v6 )
    CMemoryCachedImage::`scalar deleting destructor'(v6, 1);
  if ( *(_QWORD *)this )
    CZeroInitNew::operator delete(*(void **)this);
  v7 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v7 )
  {
    DeleteCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
    v8 = (void *)v7[9];
    if ( v8 )
      DeleteObject(v8);
    CZeroInitNew::operator delete(v7);
  }
  v9 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v9 )
    CMultimonWallpaperState::`scalar deleting destructor'(v9);
  v10 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
}
