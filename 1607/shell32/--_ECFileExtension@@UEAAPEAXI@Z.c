/*
 * XREFs of ??_ECFileExtension@@UEAAPEAXI@Z @ 0x1803695F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFileExtension@@UEAA@XZ @ 0x180104010 (--1CFileExtension@@UEAA@XZ.c)
 */

LPVOID *__fastcall CFileExtension::`vector deleting destructor'(LPVOID *this, char a2)
{
  CFileExtension::~CFileExtension(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
