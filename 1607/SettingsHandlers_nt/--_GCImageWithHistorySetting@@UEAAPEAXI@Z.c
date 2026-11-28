/*
 * XREFs of ??_GCImageWithHistorySetting@@UEAAPEAXI@Z @ 0x1802228D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageWithHistorySetting@@UEAA@XZ @ 0x180222864 (--1CImageWithHistorySetting@@UEAA@XZ.c)
 */

CImageWithHistorySetting *__fastcall CImageWithHistorySetting::`scalar deleting destructor'(
        CImageWithHistorySetting *this,
        char a2)
{
  CImageWithHistorySetting::~CImageWithHistorySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
