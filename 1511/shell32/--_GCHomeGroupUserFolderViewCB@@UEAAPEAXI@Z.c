/*
 * XREFs of ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x1804A37F8
 * Callers:
 *     ??_ECHomeGroupUserFolderViewCB@@WCA@EAAPEAXI@Z @ 0x180182190 (--_ECHomeGroupUserFolderViewCB@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800B9EEC (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 */

CHomeGroupUserFolderViewCB *__fastcall CHomeGroupUserFolderViewCB::`scalar deleting destructor'(
        CHomeGroupUserFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
