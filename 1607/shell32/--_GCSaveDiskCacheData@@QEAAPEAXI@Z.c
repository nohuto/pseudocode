/*
 * XREFs of ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x18025D3C4
 * Callers:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800C9854 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CSaveDiskCacheData::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  DeleteObject(this[1]);
  CZeroInitNew::operator delete(this);
  return this;
}
