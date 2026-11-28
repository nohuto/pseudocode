/*
 * XREFs of ??_ECMergedFolderViewCB@@MEAAPEAXI@Z @ 0x1802F0468
 * Callers:
 *     ??_ECMergedFolderViewCB@@OCA@EAAPEAXI@Z @ 0x1801791E0 (--_ECMergedFolderViewCB@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1802F01F4 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 */

CMergedFolderViewCB *__fastcall CMergedFolderViewCB::`vector deleting destructor'(CMergedFolderViewCB *this, char a2)
{
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
