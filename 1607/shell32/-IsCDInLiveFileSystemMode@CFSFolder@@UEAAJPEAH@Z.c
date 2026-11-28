/*
 * XREFs of ?IsCDInLiveFileSystemMode@CFSFolder@@UEAAJPEAH@Z @ 0x180172520
 * Callers:
 *     ?GetFolderFlags@CFSFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x180109FA0 (-GetFolderFlags@CFSFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z.c)
 * Callees:
 *     ?_IsCDRomFolder@CFSFolder@@IEAAHXZ @ 0x180173B68 (-_IsCDRomFolder@CFSFolder@@IEAAHXZ.c)
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x18026BAE8 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?_GetDriveIndex@CFSFolder@@IEAAHXZ @ 0x18043EE6C (-_GetDriveIndex@CFSFolder@@IEAAHXZ.c)
 */

__int64 __fastcall CFSFolder::IsCDInLiveFileSystemMode(CFSFolder *this, int *a2)
{
  CFSFolder *v2; // rdi
  int DriveIndex; // eax

  *a2 = 0;
  v2 = (CFSFolder *)((char *)this - 312);
  if ( (unsigned int)CFSFolder::_IsCDRomFolder((CFSFolder *)((char *)this - 312)) )
  {
    DriveIndex = CFSFolder::_GetDriveIndex(v2);
    if ( DriveIndex != -1 )
      CDBurn_IsLiveFS(DriveIndex, a2);
  }
  return 0LL;
}
