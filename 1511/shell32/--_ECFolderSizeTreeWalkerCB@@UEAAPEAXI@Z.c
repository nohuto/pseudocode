/*
 * XREFs of ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x18046BD40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180346968 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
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
