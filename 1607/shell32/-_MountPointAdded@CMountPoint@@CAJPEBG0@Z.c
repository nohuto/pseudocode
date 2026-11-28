/*
 * XREFs of ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180462298
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x180079410 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ @ 0x180078CE8 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008206C (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     SHTestTokenMembership @ 0x18008E4A0 (SHTestTokenMembership.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1800AD8A8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18012D254 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A6818 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180461AD4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x180462898 (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 *     IsUserAProtectedAdmin @ 0x180462A1C (IsUserAProtectedAdmin.c)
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
  CMountPoint *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  struct CMountPoint *v19; // rbx
  CMountPoint *v21; // [rsp+20h] [rbp-248h] BYREF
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
    v6 = !CMtPtLocal::CanUseVolume(Local);
    CMountPoint::Release(v16);
  }
  if ( VolumeByID )
    MtPtLocalWithVolume = CMtPtLocal::_CreateMtPtLocalWithVolume(pszName, (struct CVolume *)VolumeByID);
  v17 = Global_WindowsStorage_Untyped_MountPoint(Local);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 56));
  if ( VolumeByID )
  {
    if ( MtPtLocalWithVolume >= 0 && v6 )
      CMountPoint::OnMountPointArrival(pszName);
    CVolume::Release((CVolume *)VolumeByID);
  }
  if ( ((unsigned int)IsUserAProtectedAdmin() || SHTestTokenMembership(0LL, 0x220u))
    && (int)CMountPoint::GetMountPoint(pszName, 1u, &v21) >= 0 )
  {
    v19 = v21;
    if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v21 + 392LL))(v21)
      && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v19 + 488LL))(v19)
      && !(*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v19 + 528LL))(v19)
      && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v19 + 464LL))(v19) )
    {
      HandleUnrecognizedFileSystem(0LL, 0LL, *(_BYTE *)pszName, v19);
    }
    CMountPoint::Release(v19);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v18, &Shell32_MountPoint_MountPointAdded_Stop);
  return (unsigned int)MtPtLocalWithVolume;
}
