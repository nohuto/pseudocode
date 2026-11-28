/*
 * XREFs of ??_GCImageDownloadTaskGroup@@EEAAPEAXI@Z @ 0x18031DF60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloadTaskGroup@@EEAA@XZ @ 0x18031DC14 (--1CImageDownloadTaskGroup@@EEAA@XZ.c)
 */

CImageDownloadTaskGroup *__fastcall CImageDownloadTaskGroup::`scalar deleting destructor'(
        CImageDownloadTaskGroup *this,
        char a2)
{
  CImageDownloadTaskGroup::~CImageDownloadTaskGroup(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
