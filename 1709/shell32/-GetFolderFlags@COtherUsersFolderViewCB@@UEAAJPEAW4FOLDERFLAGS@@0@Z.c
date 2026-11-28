/*
 * XREFs of ?GetFolderFlags@COtherUsersFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x1802F5560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COtherUsersFolderViewCB::GetFolderFlags(
        COtherUsersFolderViewCB *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a2 = FWF_USESEARCHFOLDER;
  *a3 = FWF_USESEARCHFOLDER;
  if ( *((_DWORD *)this + 16) )
  {
    *a2 |= 0x10000000u;
    *a3 |= 0x10000000u;
  }
  return 0LL;
}
