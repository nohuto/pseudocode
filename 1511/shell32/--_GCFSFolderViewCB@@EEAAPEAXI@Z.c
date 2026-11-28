/*
 * XREFs of ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x180057958
 * Callers:
 *     ??_ECFSFolderViewCB@@GCA@EAAPEAXI@Z @ 0x180180DC0 (--_ECFSFolderViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFSFolderViewCB@@EEAA@XZ @ 0x1800578C8 (--1CFSFolderViewCB@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFSFolderViewCB *__fastcall CFSFolderViewCB::`scalar deleting destructor'(CFSFolderViewCB *this, char a2)
{
  CFSFolderViewCB::~CFSFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
