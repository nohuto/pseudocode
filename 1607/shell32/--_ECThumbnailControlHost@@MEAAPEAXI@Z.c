/*
 * XREFs of ??_ECThumbnailControlHost@@MEAAPEAXI@Z @ 0x180115D20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CThumbnailControlHost *__fastcall CThumbnailControlHost::`vector deleting destructor'(
        CThumbnailControlHost *this,
        char a2)
{
  *(_QWORD *)this = &CThumbnailControlHost::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
