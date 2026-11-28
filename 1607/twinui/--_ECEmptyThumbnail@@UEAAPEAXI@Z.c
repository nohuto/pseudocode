/*
 * XREFs of ??_ECEmptyThumbnail@@UEAAPEAXI@Z @ 0x1800A6510
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A8B80 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 */

CEmptyThumbnail *__fastcall CEmptyThumbnail::`vector deleting destructor'(CEmptyThumbnail *this, char a2)
{
  *((_DWORD *)this + 143) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
