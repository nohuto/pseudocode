/*
 * XREFs of ??_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z @ 0x1804D08E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x1804D07E4 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 */

CLibrarySimpleRibbonCommand *__fastcall CLibrarySimpleRibbonCommand::`scalar deleting destructor'(
        CLibrarySimpleRibbonCommand *this,
        char a2)
{
  CLibrarySimpleRibbonCommand::~CLibrarySimpleRibbonCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
