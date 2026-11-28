/*
 * XREFs of ??_ECEmptyThumbnail@@UEAAPEAXI@Z @ 0x1800E02A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800E2B00 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 */

CEmptyThumbnail *__fastcall CEmptyThumbnail::`vector deleting destructor'(CEmptyThumbnail *this, char a2)
{
  this->refcount_ = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
