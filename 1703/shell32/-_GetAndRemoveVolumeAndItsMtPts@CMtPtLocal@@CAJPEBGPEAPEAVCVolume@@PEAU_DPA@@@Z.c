/*
 * XREFs of ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800D8DE0
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800D8920 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800284C8 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800284DC (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x180028914 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180028CE8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800D8F48 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts(LPCWSTR lpString2, struct CVolume **a2, struct _DPA *a3)
{
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  struct CVolume *v8; // r14
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdi
  CMountPoint *v12; // rdi
  __int64 v13; // rax
  struct CMountPoint **DriveLetterData; // rax
  CDriveLetterCache *v15; // rcx
  CMountPoint **v16; // rbx
  _RTL_RUN_ONCE *v17; // rax
  __int64 v18; // rcx
  int *v19; // rcx
  int v20; // edi
  int v21; // ebx
  _RTL_CRITICAL_SECTION *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  INT_PTR v26; // rbp
  __int64 v27; // rax
  CMountPoint *Ptr; // rax
  CMountPoint *v29; // rsi
  __int64 v30; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(lpString2, &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Start);
  *a2 = 0LL;
  v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v6 + 7);
  v8 = CMtPtLocal::_GetAndRemoveVolumeByID(lpString2);
  if ( !v8 )
    goto LABEL_20;
  v9 = 0;
  while ( 1 )
  {
    v10 = Global_WindowsStorage_Untyped_MountPoint(v7);
    if ( v9 > 0x19 )
      goto LABEL_11;
    v7 = 32LL * (int)v9;
    v11 = v7 + v10 + 264;
    if ( !v11 )
      goto LABEL_11;
    if ( !*(_QWORD *)v11 )
      goto LABEL_11;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v11 + 48LL));
    v12 = *(CMountPoint **)v11;
    if ( !v12 )
      goto LABEL_11;
    if ( *((struct CVolume **)v12 + 72) == v8 )
      break;
    CMountPoint::Release(v12);
LABEL_11:
    if ( (int)++v9 >= 26 )
      goto LABEL_16;
  }
  v13 = Global_WindowsStorage_Untyped_MountPoint(v7);
  DriveLetterData = (struct CMountPoint **)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v13 + 264), v9);
  v16 = DriveLetterData;
  if ( DriveLetterData )
  {
    CDriveLetterCache::RemovePathLookupEntry(v15, *DriveLetterData);
    SafeRelease<CMtPtLocal>(v16);
  }
  DPA_InsertPtr(a3, 0x7FFFFFFF, v12);
LABEL_16:
  v17 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
  CCritSecDelayInitBase::Enter(v17);
  v19 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v18) + 240);
  if ( v19 )
    v20 = *v19;
  else
    v20 = 0;
  v21 = 0;
  if ( v20 > 0 )
  {
    v26 = 0LL;
    do
    {
      v27 = Global_WindowsStorage_Untyped_MountPoint(v19);
      Ptr = (CMountPoint *)g_pfn_DPA_GetPtr(*(HDPA *)(v27 + 240), v26);
      v29 = Ptr;
      if ( Ptr )
      {
        if ( *((struct CVolume **)Ptr + 72) == v8 )
        {
          v30 = Global_WindowsStorage_Untyped_MountPoint(v19);
          g_pfn_DPA_DeletePtr(*(HDPA *)(v30 + 240), v21);
          if ( DPA_InsertPtr(a3, 0x7FFFFFFF, v29) == -1 )
            CMountPoint::Release(v29);
        }
      }
      ++v21;
      ++v26;
    }
    while ( v21 < v20 );
  }
  v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v19);
  LeaveCriticalSection(v22);
LABEL_20:
  *a2 = v8;
  v23 = Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v23 + 56));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v24, &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Stop);
  return 0LL;
}
