/*
 * XREFs of ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x180487E0C
 * Callers:
 *     ??_ECFolderItemVerbs@@GBI@EAAPEAXI@Z @ 0x18011DD60 (--_ECFolderItemVerbs@@GBI@EAAPEAXI@Z.c)
 *     ??_ECFolderItemVerbs@@GEA@EAAPEAXI@Z @ 0x18011DD70 (--_ECFolderItemVerbs@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x180488A70 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderItemVerbs@@EEAA@XZ @ 0x180487C8C (--1CFolderItemVerbs@@EEAA@XZ.c)
 */

CFolderItemVerbs *__fastcall CFolderItemVerbs::`scalar deleting destructor'(CFolderItemVerbs *this, char a2)
{
  CFolderItemVerbs::~CFolderItemVerbs(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
