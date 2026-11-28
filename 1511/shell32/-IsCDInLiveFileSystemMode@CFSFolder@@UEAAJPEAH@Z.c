/*
 * XREFs of ?IsCDInLiveFileSystemMode@CFSFolder@@UEAAJPEAH@Z @ 0x180421C80
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x18022B088 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?_GetDriveIndex@CFSFolder@@IEAAHXZ @ 0x180426C9C (-_GetDriveIndex@CFSFolder@@IEAAHXZ.c)
 *     ?_IsCDRomFolder@CFSFolder@@IEAAHXZ @ 0x18042B31C (-_IsCDRomFolder@CFSFolder@@IEAAHXZ.c)
 */

__int64 __fastcall CFSFolder::IsCDInLiveFileSystemMode(CFSFolder *this, int *a2)
{
  CFSFolder *v2; // rdi
  unsigned int DriveIndex; // eax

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
