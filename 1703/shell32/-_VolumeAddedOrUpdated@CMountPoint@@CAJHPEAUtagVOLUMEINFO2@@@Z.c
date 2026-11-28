/*
 * XREFs of ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800D8920
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800989B0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180028CE8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800298B0 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180029A78 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800D7D48 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1800D85B8 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x1800D8BE0 (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1800D8CB4 (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800D8DE0 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1803D1D10 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeAddedOrUpdated(__int64 a1, struct tagVOLUMEINFO2 *a2, unsigned int a3)
{
  struct tagVOLUMEINFO2 *v3; // r13
  int v4; // esi
  struct CVolume *v5; // rbx
  CMountPoint *v6; // rdi
  INT_PTR v7; // r12
  _RTL_RUN_ONCE *v8; // rax
  struct _DPA *v9; // rax
  __int64 v10; // rcx
  int v11; // r15d
  struct _DPA *v12; // r14
  int v13; // eax
  _BOOL8 v14; // rsi
  __int64 v15; // r13
  char *Ptr; // rax
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  HANDLE v21; // rax
  void *v22; // rsi
  int v23; // [rsp+28h] [rbp-E0h]
  int v24; // [rsp+2Ch] [rbp-DCh]
  int v25; // [rsp+30h] [rbp-D8h]
  CMountPoint *v26; // [rsp+38h] [rbp-D0h] BYREF
  struct CVolume *v27; // [rsp+40h] [rbp-C8h] BYREF
  struct tagVOLUMEINFO2 *v28; // [rsp+48h] [rbp-C0h]
  WCHAR dwItem1[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR pszStr2[264]; // [rsp+478h] [rbp+370h] BYREF
  WCHAR pszStr1[264]; // [rsp+688h] [rbp+580h] BYREF

  v3 = a2;
  v28 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &Shell32_MountPoint_VolumeAddedOrUpdated_Start);
  v5 = 0LL;
  v6 = 0LL;
  v25 = 0;
  v7 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v24 = 0;
  if ( v4 )
    CMountPoint::_CreateEventForVolumeArrival(v3, Name, a3);
  v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v8 + 7);
  v9 = g_pfn_DPA_Create(4);
  v11 = -2147024882;
  v12 = v9;
  v23 = -2147024882;
  if ( v9 )
  {
    v23 = CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts((LPCWSTR)v3 + 41, &v27, v9);
    v11 = v23;
    if ( v23 >= 0 )
    {
      CMtPtLocal::_UpdateVolumeRegInfo2(v3);
      v13 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v3, &v26);
      v6 = v26;
      v11 = v13;
      v23 = v13;
    }
    v5 = v27;
  }
  if ( v4 )
  {
    v21 = OpenEventW(0x1F0003u, 0, Name);
    v22 = v21;
    if ( v21 )
    {
      SetEvent(v21);
      CloseHandle(v22);
    }
  }
  if ( v11 >= 0 )
  {
    v14 = 1LL;
    if ( v5 && v6 && CVolume::GetLabel(v5, pszStr1, 0x104u) >= 0 && CVolume::GetLabel(v6, pszStr2, 0x104u) >= 0 )
      v14 = StrCmpCW(pszStr1, pszStr2) != 0;
    if ( v12 )
    {
      if ( *(int *)v12 > 0 )
      {
        v15 = *(unsigned int *)v12;
        do
        {
          Ptr = (char *)g_pfn_DPA_GetPtr(v12, v7);
          v26 = (CMountPoint *)Ptr;
          if ( Ptr )
          {
            if ( (int)StringCchCopyW((char *)dwItem1, 260LL, Ptr + 52) >= 0 )
            {
              CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, v6);
              if ( v14 )
                SHChangeNotify(0x20000, 5u, dwItem1, dwItem1);
              if ( v5 )
              {
                v17 = *((_DWORD *)v6 + 12);
                if ( *((_DWORD *)v5 + 12) != v17 )
                {
                  v25 = 1;
                  v24 = (v17 >> 28) & 1;
                }
                if ( *((_DWORD *)v5 + 20) != *((_DWORD *)v6 + 20) )
                  SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
              }
            }
            CMountPoint::Release(v26);
          }
          ++v7;
          --v15;
        }
        while ( v15 );
        v11 = v23;
        v3 = v28;
        LODWORD(v7) = v24;
      }
      if ( !v5 )
        goto LABEL_35;
      SHChangeNotify(0x8000, 3u, (LPCVOID)*((int *)v5 + 34), 0LL);
    }
    if ( v5 )
      CVolume::Release(v5);
LABEL_35:
    CVolume::Release(v6);
  }
  v18 = Global_WindowsStorage_Untyped_MountPoint(v10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 56));
  if ( v12 )
    DPA_Destroy(v12);
  if ( v25 )
    CMountPoint::_MediaArrivalRemovalHelper((LPCWSTR)v3 + 41, v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v19, &Shell32_MountPoint_VolumeAddedOrUpdated_Stop);
  return (unsigned int)v11;
}
