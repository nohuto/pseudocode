/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ @ 0x180075D64
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18008FAAC (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x180448510 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 * Callees:
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x180027DC0 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180092DC0 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperRenderer::~CWallpaperRenderer(CWallpaperRenderer *this, unsigned int a2)
{
  HGDIOBJ *v3; // rdi
  HGDIOBJ *v4; // rsi
  __int64 v5; // rbp
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  CMemoryCachedImage *v7; // rcx
  _QWORD *v8; // rdi
  void *v9; // rcx
  CMultimonWallpaperState *v10; // rcx
  __int64 v11; // rcx

  v3 = (HGDIOBJ *)((char *)this + 216);
  v4 = (HGDIOBJ *)((char *)this + 88);
  v5 = 16LL;
  do
  {
    if ( *v4 )
      DeleteObject(*v4);
    if ( *v3 )
      DeleteObject(*v3);
    ++v4;
    v3 += 2;
    --v5;
  }
  while ( v5 );
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v6 )
    (**v6)(v6, 1LL);
  v7 = (CMemoryCachedImage *)*((_QWORD *)this + 8);
  if ( v7 )
    CMemoryCachedImage::`scalar deleting destructor'(v7, 1);
  if ( *(_QWORD *)this )
    CZeroInitNew::operator delete(*(void **)this);
  v8 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v8 )
  {
    DeleteCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
    v9 = (void *)v8[9];
    if ( v9 )
      DeleteObject(v9);
    CZeroInitNew::operator delete(v8);
  }
  v10 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v10 )
    CMultimonWallpaperState::`scalar deleting destructor'(v10, a2);
  v11 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
}
