/*
 * XREFs of ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x1802E17A4
 * Callers:
 *     ??_ECAppSuggestedLocationsFolderEnum@@G7EAAPEAXI@Z @ 0x180178D30 (--_ECAppSuggestedLocationsFolderEnum@@G7EAAPEAXI@Z.c)
 *     ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x1802E25F0 (-Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAppSuggestedLocationsFolderEnum@@EEAA@XZ @ 0x1802E16D0 (--1CAppSuggestedLocationsFolderEnum@@EEAA@XZ.c)
 */

CAppSuggestedLocationsFolderEnum *__fastcall CAppSuggestedLocationsFolderEnum::`scalar deleting destructor'(
        CAppSuggestedLocationsFolderEnum *this,
        char a2)
{
  CAppSuggestedLocationsFolderEnum::~CAppSuggestedLocationsFolderEnum(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
