/*
 * XREFs of ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x1800660F0
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800C9D6C (--1CWallpaperRenderer@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800C8E10 (--1CMemoryCachedImage@@UEAA@XZ.c)
 */

CMemoryCachedImage *__fastcall CMemoryCachedImage::`scalar deleting destructor'(CMemoryCachedImage *this, char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
