/*
 * XREFs of ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x18012E75C
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x18012DD5C (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1800AD8A8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800AD8DC (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18012E8B0 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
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
  __int64 v21; // rcx
  INT_PTR v23; // r14
  __int64 v24; // rax
  CMountPoint *Ptr; // rax
  CMountPoint *v26; // rbp
  __int64 v27; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)lpString2, &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Start);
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
    v23 = 0LL;
    do
    {
      v24 = Global_WindowsStorage_Untyped_MountPoint(v16);
      Ptr = (CMountPoint *)g_pfn_DPA_GetPtr(*(HDPA *)(v24 + 240), v23);
      v26 = Ptr;
      if ( Ptr )
      {
        if ( *((struct CVolume **)Ptr + 72) == v8 )
        {
          v27 = Global_WindowsStorage_Untyped_MountPoint(v16);
          g_pfn_DPA_DeletePtr(*(HDPA *)(v27 + 240), v18);
          if ( DPA_InsertPtr(a3, 0x7FFFFFFF, v26) == -1 )
            CMountPoint::Release(v26);
        }
      }
      ++v18;
      ++v23;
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
    TemplateEventDescriptor(v21, &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Stop);
  return 0LL;
}
