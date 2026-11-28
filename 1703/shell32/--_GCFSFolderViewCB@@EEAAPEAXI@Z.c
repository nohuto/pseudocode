/*
 * XREFs of ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x180045FE4
 * Callers:
 *     ??_ECFSFolderViewCB@@GCA@EAAPEAXI@Z @ 0x18011BAC0 (--_ECFSFolderViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180045A88 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFSFolderViewCB *__fastcall CFSFolderViewCB::`scalar deleting destructor'(CFSFolderViewCB *this, char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
