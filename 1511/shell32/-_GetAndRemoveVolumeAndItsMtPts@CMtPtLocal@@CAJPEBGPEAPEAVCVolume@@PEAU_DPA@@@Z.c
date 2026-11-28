/*
 * XREFs of ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x180149B14
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x18014A460 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180149C68 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180149E98 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180149F00 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts(LPCWSTR lpString2, struct CVolume **a2, struct _DPA *a3)
{
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  struct CVolume *v8; // rsi
  int v9; // ebx
  __int64 v10; // rax
  struct CMtPtLocal *Local; // rax
  struct CMtPtLocal *v12; // rdi
  __int64 v13; // rax
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  int *v16; // rcx
  int v17; // edi
  int v18; // ebx
  _RTL_CRITICAL_SECTION *v19; // rax
  __int64 v20; // rax
  INT_PTR v22; // r14
  __int64 v23; // rax
  CMountPoint *Ptr; // rax
  CMountPoint *v25; // rbp
  __int64 v26; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Start);
  *a2 = 0LL;
  v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v6 + 7);
  v8 = CMtPtLocal::_GetAndRemoveVolumeByID(lpString2);
  if ( !v8 )
    goto LABEL_12;
  v9 = 0;
  while ( 1 )
  {
    v10 = Global_WindowsStorage_Untyped_MountPoint(v7);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v10 + 264), v9);
    v12 = Local;
    if ( Local )
      break;
LABEL_16:
    if ( ++v9 >= 26 )
      goto LABEL_8;
  }
  if ( *((struct CVolume **)Local + 72) != v8 )
  {
    CMountPoint::Release(Local);
    goto LABEL_16;
  }
  v13 = Global_WindowsStorage_Untyped_MountPoint(v7);
  CDriveLetterCache::SetLocal((CDriveLetterCache *)(v13 + 264), v9, 0LL);
  DPA_InsertPtr(a3, 0x7FFFFFFF, v12);
LABEL_8:
  v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
  CCritSecDelayInitBase::Enter(v14);
  v16 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v15) + 240);
  if ( v16 )
    v17 = *v16;
  else
    v17 = 0;
  v18 = 0;
  if ( v17 > 0 )
  {
    v22 = 0LL;
    do
    {
      v23 = Global_WindowsStorage_Untyped_MountPoint(v16);
      Ptr = (CMountPoint *)g_pfn_DPA_GetPtr(*(HDPA *)(v23 + 240), v22);
      v25 = Ptr;
      if ( Ptr )
      {
        if ( *((struct CVolume **)Ptr + 72) == v8 )
        {
          v26 = Global_WindowsStorage_Untyped_MountPoint(v16);
          g_pfn_DPA_DeletePtr(*(HDPA *)(v26 + 240), v18);
          if ( DPA_InsertPtr(a3, 0x7FFFFFFF, v25) == -1 )
            CMountPoint::Release(v25);
        }
      }
      ++v18;
      ++v22;
    }
    while ( v18 < v17 );
  }
  v19 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v16);
  LeaveCriticalSection(v19);
LABEL_12:
  *a2 = v8;
  v20 = Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v20 + 56));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Stop);
  return 0LL;
}
