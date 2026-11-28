/*
 * XREFs of ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x18012DD5C
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x180079410 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180078CE8 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008206C (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x18012D2EC (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x18012D9E8 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x18012E018 (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     ?GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z @ 0x18012E1C8 (-GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x18012E628 (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x18012E75C (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1804620AC (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeAddedOrUpdated(__int64 a1, struct tagVOLUMEINFO2 *a2, unsigned int a3)
{
  struct tagVOLUMEINFO2 *v3; // r13
  int v4; // esi
  struct CVolume *v5; // rbx
  struct CVolume *v6; // rdi
  int v7; // r12d
  _RTL_RUN_ONCE *v8; // rax
  struct _DPA *v9; // rax
  __int64 v10; // rcx
  int v11; // r15d
  struct _DPA *v12; // r14
  int v13; // eax
  BOOL v14; // esi
  __int64 v15; // r13
  struct CVolume *v16; // r15
  INT_PTR v17; // rsi
  CMtPtLocal *Ptr; // rax
  unsigned int v19; // r8d
  CMountPoint *v20; // r12
  unsigned int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rcx
  HANDLE v25; // rax
  void *v26; // rsi
  int v27; // [rsp+28h] [rbp-E0h]
  int v28; // [rsp+2Ch] [rbp-DCh]
  int v29; // [rsp+30h] [rbp-D8h]
  struct CVolume *v30; // [rsp+38h] [rbp-D0h] BYREF
  struct CVolume *v31; // [rsp+40h] [rbp-C8h] BYREF
  struct tagVOLUMEINFO2 *v32; // [rsp+48h] [rbp-C0h]
  unsigned __int16 dwItem1[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR pszStr2[264]; // [rsp+478h] [rbp+370h] BYREF
  WCHAR pszStr1[264]; // [rsp+688h] [rbp+580h] BYREF

  v3 = a2;
  v32 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &Shell32_MountPoint_VolumeAddedOrUpdated_Start);
  v5 = 0LL;
  v6 = 0LL;
  v29 = 0;
  v7 = 0;
  v31 = 0LL;
  v30 = 0LL;
  v28 = 0;
  if ( v4 )
    CMountPoint::_CreateEventForVolumeArrival(v3, Name, a3);
  v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v8 + 7);
  v9 = g_pfn_DPA_Create(4);
  v11 = -2147024882;
  v12 = v9;
  v27 = -2147024882;
  if ( v9 )
  {
    v27 = CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts((LPCWSTR)v3 + 41, &v31, v9);
    v11 = v27;
    if ( v27 >= 0 )
    {
      CMtPtLocal::_UpdateVolumeRegInfo2(v3);
      v13 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v3, &v30);
      v6 = v30;
      v11 = v13;
      v27 = v13;
    }
    v5 = v31;
  }
  if ( v4 )
  {
    v25 = OpenEventW(0x1F0003u, 0, Name);
    v26 = v25;
    if ( v25 )
    {
      SetEvent(v25);
      CloseHandle(v26);
    }
  }
  if ( v11 >= 0 )
  {
    v14 = 1;
    if ( v5 && v6 && CVolume::GetLabel(v5, pszStr1, 0x104u) >= 0 && CVolume::GetLabel(v6, pszStr2, 0x104u) >= 0 )
      v14 = StrCmpCW(pszStr1, pszStr2) != 0;
    if ( v12 )
    {
      if ( *(int *)v12 > 0 )
      {
        v15 = *(unsigned int *)v12;
        v16 = (struct CVolume *)v14;
        v17 = 0LL;
        v30 = v16;
        do
        {
          Ptr = (CMtPtLocal *)g_pfn_DPA_GetPtr(v12, v17);
          v20 = Ptr;
          if ( Ptr )
          {
            if ( CMtPtLocal::GetMountPointName(Ptr, dwItem1, v19) >= 0 )
            {
              CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, v6);
              if ( v16 )
                SHChangeNotify(0x20000, 5u, dwItem1, dwItem1);
              if ( v5 )
              {
                v21 = *((_DWORD *)v6 + 12);
                if ( *((_DWORD *)v5 + 12) != v21 )
                {
                  v29 = 1;
                  v28 = (v21 >> 28) & 1;
                  v16 = v30;
                }
                if ( *((_DWORD *)v5 + 20) != *((_DWORD *)v6 + 20) )
                  SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
              }
            }
            CMountPoint::Release(v20);
          }
          ++v17;
          --v15;
        }
        while ( v15 );
        v11 = v27;
        v3 = v32;
        v7 = v28;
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
  v22 = Global_WindowsStorage_Untyped_MountPoint(v10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
  if ( v12 )
    DPA_Destroy(v12);
  if ( v29 )
    CMountPoint::_MediaArrivalRemovalHelper((LPCWSTR)v3 + 41, v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v23, &Shell32_MountPoint_VolumeAddedOrUpdated_Stop);
  return (unsigned int)v11;
}
