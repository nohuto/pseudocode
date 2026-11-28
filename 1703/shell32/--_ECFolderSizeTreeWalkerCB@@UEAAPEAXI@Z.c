/*
 * XREFs of ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x1803FF300
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180304E00 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

CFolderContentsInfo **__fastcall CFolderSizeTreeWalkerCB::`vector deleting destructor'(
        CFolderContentsInfo **this,
        char a2)
{
  *this = (CFolderContentsInfo *)&CFolderSizeTreeWalkerCB::`vftable';
  CFolderContentsInfo::Release(this[2]);
  *this = (CFolderContentsInfo *)&CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
