/*
 * XREFs of ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x18025D3A4
 * Callers:
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1801A1F0C (-CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z.c)
 *     ??_GCAutoColorImageData@@AEAAPEAXI@Z @ 0x1804C7374 (--_GCAutoColorImageData@@AEAAPEAXI@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C9EF8 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPixelBucket *__fastcall CPixelBucket::`scalar deleting destructor'(CPixelBucket *this)
{
  CZeroInitNew::operator delete(this);
  return this;
}
