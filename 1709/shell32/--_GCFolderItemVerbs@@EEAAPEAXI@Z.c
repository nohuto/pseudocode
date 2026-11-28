/*
 * XREFs of ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x18048A8DC
 * Callers:
 *     ??_ECFolderItemVerbs@@GBI@EAAPEAXI@Z @ 0x18011E4E0 (--_ECFolderItemVerbs@@GBI@EAAPEAXI@Z.c)
 *     ??_ECFolderItemVerbs@@GEA@EAAPEAXI@Z @ 0x18011E4F0 (--_ECFolderItemVerbs@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x18048B4E0 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderItemVerbs@@EEAA@XZ @ 0x18048A75C (--1CFolderItemVerbs@@EEAA@XZ.c)
 */

CFolderItemVerbs *__fastcall CFolderItemVerbs::`scalar deleting destructor'(CFolderItemVerbs *this, char a2)
{
  CFolderItemVerbs::~CFolderItemVerbs(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
