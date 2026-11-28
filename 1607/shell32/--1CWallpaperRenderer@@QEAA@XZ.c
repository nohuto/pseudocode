/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800C9D6C
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18006674C (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x1804C8BE0 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x1800660F0 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800A0BC4 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperRenderer::~CWallpaperRenderer(CWallpaperRenderer *this)
{
  HGDIOBJ *v2; // rdi
  __int64 v3; // rsi
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  CMemoryCachedImage *v5; // rcx
  _QWORD *v6; // rdi
  void *v7; // rcx
  CMultimonWallpaperState *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx

  v2 = (HGDIOBJ *)((char *)this + 96);
  v3 = 16LL;
  do
  {
    if ( *v2 )
      DeleteObject(*v2);
    ++v2;
    --v3;
  }
  while ( v3 );
  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v4 )
    (**v4)(v4, 1LL);
  v5 = (CMemoryCachedImage *)*((_QWORD *)this + 9);
  if ( v5 )
    CMemoryCachedImage::`scalar deleting destructor'(v5, 1);
  if ( *(_QWORD *)this )
    CZeroInitNew::operator delete(*(void **)this);
  v6 = (_QWORD *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    DeleteCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
    v7 = (void *)v6[9];
    if ( v7 )
      DeleteObject(v7);
    CZeroInitNew::operator delete(v6);
  }
  v8 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v8 )
    CMultimonWallpaperState::`scalar deleting destructor'(v8);
  v9 = (void *)*((_QWORD *)this + 7);
  if ( v9 )
    DeleteObject(v9);
  v10 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
}
