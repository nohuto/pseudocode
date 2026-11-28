/*
 * XREFs of ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z @ 0x1804C4E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x1804C4D00 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 */

CShellItemThumbnailElement *__fastcall CShellItemThumbnailElement::`vector deleting destructor'(
        CShellItemThumbnailElement *this,
        char a2)
{
  CShellItemThumbnailElement::~CShellItemThumbnailElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
