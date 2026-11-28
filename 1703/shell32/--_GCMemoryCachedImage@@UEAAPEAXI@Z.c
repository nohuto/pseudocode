/*
 * XREFs of ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x180027DC0
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x180075D64 (--1CWallpaperRenderer@@QEAA@XZ.c)
 * Callees:
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x18002A73C (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMemoryCachedImage *__fastcall CMemoryCachedImage::`scalar deleting destructor'(CMemoryCachedImage *this, char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
