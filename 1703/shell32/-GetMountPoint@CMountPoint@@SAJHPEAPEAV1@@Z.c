/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800D8544
 * Callers:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800D82F4 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     GetFolderType @ 0x180181CC8 (GetFolderType.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B06CC (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x1801F1C18 (-_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803A9F8C (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x1803CB76C (-_CloseThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x180408150 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180056838 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(__int64 a1, struct CMountPoint **a2)
{
  unsigned int v3; // esi
  unsigned int MountPointForDriveLetter; // ebx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax

  *a2 = 0LL;
  v3 = a1;
  MountPointForDriveLetter = -2147024809;
  if ( (unsigned int)a1 <= 0x19 )
  {
    v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
    CCritSecDelayInitBase::Enter(v5 + 7);
    MountPointForDriveLetter = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1124) )
      MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(v3, a2);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  }
  return MountPointForDriveLetter;
}
