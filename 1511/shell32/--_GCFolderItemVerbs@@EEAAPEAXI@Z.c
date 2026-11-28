/*
 * XREFs of ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x18053380C
 * Callers:
 *     ??_ECFolderItemVerbs@@GBI@EAAPEAXI@Z @ 0x180183C20 (--_ECFolderItemVerbs@@GBI@EAAPEAXI@Z.c)
 *     ??_ECFolderItemVerbs@@GEA@EAAPEAXI@Z @ 0x180183C30 (--_ECFolderItemVerbs@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x180534780 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderItemVerbs@@EEAA@XZ @ 0x18053365C (--1CFolderItemVerbs@@EEAA@XZ.c)
 */

CFolderItemVerbs *__fastcall CFolderItemVerbs::`scalar deleting destructor'(CFolderItemVerbs *this, char a2)
{
  CFolderItemVerbs::~CFolderItemVerbs(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
