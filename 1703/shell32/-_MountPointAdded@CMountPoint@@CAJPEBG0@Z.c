/*
 * XREFs of ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803D1EF0
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800989B0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18001D4D4 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800288F4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180028CE8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800298B0 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180029A78 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180056120 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     SHTestTokenMembership @ 0x1800C18B0 (SHTestTokenMembership.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800D7BA4 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1801EF19C (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D1664 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x1803D24E4 (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 *     IsUserAProtectedAdmin @ 0x1803D2658 (IsUserAProtectedAdmin.c)
 */

__int64 __fastcall CMountPoint::_MountPointAdded(WCHAR *pszName, const unsigned __int16 *a2, unsigned int a3)
{
  int MtPtLocalWithVolume; // ebp
  BOOL v6; // r14d
  HANDLE v7; // rax
  __int64 v8; // rcx
  void *v9; // rbx
  _RTL_RUN_ONCE *v10; // rax
  LPCWSTR *VolumeByID; // rsi
  __int64 v12; // rcx
  __int64 v13; // rbx
  int DriveNumberW; // eax
  CMtPtLocal *Local; // rcx
  BOOL CanUseVolume; // ebx
  CMountPoint *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  struct CMountPoint *v20; // rbx
  CMountPoint *v22; // [rsp+20h] [rbp-248h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)pszName, &Shell32_MountPoint_MountPointAdded_Start);
  MtPtLocalWithVolume = -2147467259;
  v6 = 1;
  CMountPoint::_SlashToPound(a2, Name, a3);
  v7 = OpenEventW(0x1F0003u, 0, Name);
  v9 = v7;
  if ( v7 )
  {
    WaitForSingleObject(v7, 0x7530u);
    CloseHandle(v9);
  }
  v10 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v8);
  CCritSecDelayInitBase::Enter(v10 + 7);
  VolumeByID = CMtPtLocal::_GetVolumeByID(a2);
  v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
  DriveNumberW = PathGetDriveNumberW(pszName);
  Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v13 + 264), DriveNumberW);
  if ( Local )
  {
    CanUseVolume = CMtPtLocal::CanUseVolume(Local);
    CMountPoint::Release(v17);
    v6 = !CanUseVolume;
  }
  if ( VolumeByID )
    MtPtLocalWithVolume = CMtPtLocal::_CreateMtPtLocalWithVolume(pszName, (struct CVolume *)VolumeByID);
  v18 = Global_WindowsStorage_Untyped_MountPoint(Local);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 56));
  if ( VolumeByID )
  {
    if ( MtPtLocalWithVolume >= 0 && v6 )
      CMountPoint::OnMountPointArrival(pszName);
    CVolume::Release((CVolume *)VolumeByID);
  }
  if ( ((unsigned int)IsUserAProtectedAdmin() || SHTestTokenMembership(0LL, 0x220u))
    && (int)CMountPoint::GetMountPoint((__int64)pszName, 1u, &v22) >= 0 )
  {
    v20 = v22;
    if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v22 + 392LL))(v22)
      && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v20 + 488LL))(v20)
      && !(*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v20 + 528LL))(v20)
      && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v20 + 464LL))(v20) )
    {
      HandleUnrecognizedFileSystem(0LL, 0LL, *(_BYTE *)pszName, v20);
    }
    CMountPoint::Release(v20);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v19, &Shell32_MountPoint_MountPointAdded_Stop);
  return (unsigned int)MtPtLocalWithVolume;
}
