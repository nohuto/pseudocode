/*
 * XREFs of ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800EDFB4
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800AEB40 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18008E45C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008E628 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1800EDC4C (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x1800EE274 (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1800EE348 (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800EE474 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800EE8AC (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1803D54E0 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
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
  __int64 v14; // r13
  INT_PTR v15; // rsi
  char *Ptr; // rax
  CMountPoint *v17; // r12
  unsigned int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rcx
  HANDLE v22; // rax
  void *v23; // rsi
  int v24; // [rsp+28h] [rbp-E0h]
  struct CVolume *v25; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+38h] [rbp-D0h]
  struct CVolume *v27; // [rsp+40h] [rbp-C8h] BYREF
  struct tagVOLUMEINFO2 *v28; // [rsp+48h] [rbp-C0h]
  unsigned __int16 dwItem1[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR pszStr2[264]; // [rsp+478h] [rbp+370h] BYREF
  WCHAR pszStr1[264]; // [rsp+688h] [rbp+580h] BYREF

  v3 = a2;
  v28 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&Shell32_MountPoint_VolumeAddedOrUpdated_Start);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v25 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  if ( v4 )
    CMountPoint::_CreateEventForVolumeArrival(v3, Name, a3);
  v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v8 + 7);
  v9 = g_pfn_DPA_Create(4);
  v11 = -2147024882;
  v12 = v9;
  v24 = -2147024882;
  if ( v9 )
  {
    v24 = CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts((LPCWSTR)v3 + 41, &v25, v9);
    v11 = v24;
    if ( v24 >= 0 )
    {
      CMtPtLocal::_UpdateVolumeRegInfo2(v3);
      v13 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v3, &v27);
      v6 = v27;
      v11 = v13;
      v24 = v13;
    }
    v5 = v25;
  }
  if ( v4 )
  {
    v22 = OpenEventW(0x1F0003u, 0, Name);
    v23 = v22;
    if ( v22 )
    {
      SetEvent(v22);
      CloseHandle(v23);
    }
  }
  if ( v11 >= 0 )
  {
    LODWORD(v25) = 1;
    if ( v5 && v6 && CVolume::GetLabel(v5, pszStr1, 0x104u) >= 0 && CVolume::GetLabel(v6, pszStr2, 0x104u) >= 0 )
      LODWORD(v25) = StrCmpCW(pszStr1, pszStr2) != 0;
    if ( v12 )
    {
      if ( *(int *)v12 > 0 )
      {
        v14 = *(unsigned int *)v12;
        v15 = 0LL;
        do
        {
          Ptr = (char *)g_pfn_DPA_GetPtr(v12, v15);
          v17 = (CMountPoint *)Ptr;
          if ( Ptr )
          {
            if ( (int)StringCchCopyW((char *)dwItem1, 260LL, Ptr + 52) >= 0 )
            {
              CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, v6);
              if ( (_DWORD)v25 )
                SHChangeNotify(0x20000, 5u, dwItem1, dwItem1);
              if ( v5 )
              {
                v18 = *((_DWORD *)v6 + 12);
                if ( *((_DWORD *)v5 + 12) != v18 )
                {
                  HIDWORD(v26) = 1;
                  LODWORD(v26) = (v18 >> 28) & 1;
                }
                if ( *((_DWORD *)v5 + 20) != *((_DWORD *)v6 + 20) )
                  SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
              }
            }
            CMountPoint::Release(v17);
          }
          ++v15;
          --v14;
        }
        while ( v14 );
        v11 = v24;
        v3 = v28;
        v7 = v26;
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
  v19 = Global_WindowsStorage_Untyped_MountPoint(v10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
  if ( v12 )
    DPA_Destroy(v12);
  if ( HIDWORD(v26) )
    CMountPoint::_MediaArrivalRemovalHelper((LPCWSTR)v3 + 41, v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v20, (__int64)&Shell32_MountPoint_VolumeAddedOrUpdated_Stop);
  return (unsigned int)v11;
}
