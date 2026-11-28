/*
 * XREFs of ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x180238368
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x180237D4C (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHRegDuplicateKey @ 0x18008EA24 (SHRegDuplicateKey.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x18022A794 (--_GFetchFreeBlocksParams@@QEAAPEAXI@Z.c)
 *     ?MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z @ 0x18022C8CC (-MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z.c)
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z @ 0x180230CB8 (-_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180233488 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x1802350D8 (-_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z.c)
 *     ?_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x1802351B0 (-_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z.c)
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     WPP_SF_SDD @ 0x18023A180 (WPP_SF_SDD.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     WPP_SF_Sdd @ 0x18023A4D0 (WPP_SF_Sdd_ea_18023A4D0.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

void __fastcall CCDBurn::_StoreDiscInfoFromIMAPI(
        HKEY a1,
        struct IDiscRecorder2 *a2,
        int a3,
        unsigned __int16 *a4,
        int *a5,
        unsigned int *a6)
{
  int v8; // eax
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // r8
  _IMAPI_MEDIA_PHYSICAL_TYPE v12; // ecx
  DWORD cbData; // r8d
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  HKEY v17; // r12
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int v22; // edi
  int v23; // ebx
  BOOL v24; // eax
  int *v25; // rax
  int *v26; // rsi
  struct IDiscRecorder2 *v27; // r13
  LSTATUS v28; // ebx
  int v30; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int16 *v31; // [rsp+50h] [rbp-29h]
  unsigned int *v32; // [rsp+58h] [rbp-21h]
  BYTE Data[4]; // [rsp+60h] [rbp-19h] BYREF
  int v34; // [rsp+64h] [rbp-15h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-11h] BYREF
  BOOL v36; // [rsp+70h] [rbp-9h] BYREF
  BOOL SecuritySet[2]; // [rsp+78h] [rbp-1h] BYREF
  _IMAPI_MEDIA_PHYSICAL_TYPE v38; // [rsp+80h] [rbp+7h] BYREF
  int v39; // [rsp+84h] [rbp+Bh] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  v32 = a6;
  v31 = a4;
  hKey = a1;
  if ( CoCreateInstance(
         &CLSID_MsftDiscFormat2Data,
         0LL,
         0x17u,
         &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
         (LPVOID *)SecuritySet) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, struct IDiscRecorder2 *))(**(_QWORD **)SecuritySet + 96LL))(
           *(_QWORD *)SecuritySet,
           a2);
    if ( v8 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _IMAPI_MEDIA_PHYSICAL_TYPE *))(**(_QWORD **)SecuritySet + 232LL))(
             *(_QWORD *)SecuritySet,
             &v38);
      v10 = (unsigned int)v9;
      v11 = 4LL;
      if ( v9 >= 0 )
      {
        v12 = v38;
        if ( v38 )
        {
          *a5 = 1;
          *(_DWORD *)Data = MapImapiMediaTypeToHWDMC(v12);
          RegSetValueExW(hKey, L"Media Type", 0, cbData, Data, cbData);
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            WPP_SF_SDD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 50, v11, (unsigned int)L"Media Type", Data[0], v38);
        }
      }
      else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      {
        WPP_SF_dD(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          49LL,
          &WPP_c976f355a055615e20dd04c029177930_Traceguids,
          (unsigned int)v9,
          v38);
      }
      if ( *a5 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, BOOL *, __int64, __int64))(**(_QWORD **)SecuritySet + 144LL))(
                *(_QWORD *)SecuritySet,
                &v36,
                v11,
                v10);
        v16 = (unsigned int)v14;
        if ( v14 >= 0 )
        {
          v17 = hKey;
          *(_DWORD *)Data = v36;
          RegSetValueExW(hKey, L"Imapi Media State", 0, 4u, Data, 4u);
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            WPP_SF_Sd(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              52,
              (unsigned int)&WPP_c976f355a055615e20dd04c029177930_Traceguids,
              (unsigned int)L"Imapi Media State",
              Data[0]);
        }
        else
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
            WPP_SF_dD(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              51LL,
              &WPP_c976f355a055615e20dd04c029177930_Traceguids,
              (unsigned int)v14,
              v36);
          v17 = hKey;
        }
        if ( a3 )
          goto LABEL_66;
        v18 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64, __int64))(**(_QWORD **)SecuritySet + 160LL))(
                *(_QWORD *)SecuritySet,
                &v39,
                v15,
                v16);
        v20 = (unsigned int)v18;
        if ( v18 >= 0 )
        {
          hKey = (HKEY)((__int64)v39 << 11);
          RegSetValueExW(v17, L"TotalBytes", 0, 3u, (const BYTE *)&hKey, 8u);
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            WPP_SF_Sdd(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              54,
              (unsigned int)&WPP_c976f355a055615e20dd04c029177930_Traceguids,
              (unsigned int)L"TotalBytes",
              (char)hKey,
              v39);
        }
        else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
               && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        {
          WPP_SF_dD(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            53LL,
            &WPP_c976f355a055615e20dd04c029177930_Traceguids,
            (unsigned int)v18,
            v39);
        }
        v21 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64, __int64))(**(_QWORD **)SecuritySet + 168LL))(
                *(_QWORD *)SecuritySet,
                &v34,
                v19,
                v20);
        if ( v21 >= 0 )
        {
          hKey = (HKEY)((__int64)v34 << 11);
          RegSetValueExW(v17, L"FreeBytes", 0, 3u, (const BYTE *)&hKey, 8u);
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            WPP_SF_Sdd(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              56,
              (unsigned int)&WPP_c976f355a055615e20dd04c029177930_Traceguids,
              (unsigned int)L"FreeBytes",
              (char)hKey,
              v34);
        }
        else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
               && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        {
          WPP_SF_dD(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            55LL,
            &WPP_c976f355a055615e20dd04c029177930_Traceguids,
            (unsigned int)v21,
            v34);
        }
        if ( (int)CCDBurn::_IsMediaBlankFromIMAPI(*(struct IDiscFormat2Data **)SecuritySet, (int *)&hKey, &v30) < 0 )
          goto LABEL_66;
        v22 = (int)hKey;
        v23 = v30;
        v24 = (_DWORD)hKey || v30;
        *(_DWORD *)Data = v24;
        *v32 = v24;
        RegSetValueExW(v17, L"Blank Disc", 0, 4u, Data, 4u);
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
          WPP_SF_Sd(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            57,
            (unsigned int)&WPP_c976f355a055615e20dd04c029177930_Traceguids,
            (unsigned int)L"Blank Disc",
            Data[0]);
        if ( !v22
          && !v23
          && (v38 == IMAPI_MEDIA_TYPE_DVDRAM
           || v38 == IMAPI_MEDIA_TYPE_DVDPLUSRW
           || v38 == IMAPI_MEDIA_TYPE_DVDDASHRW
           || v38 == IMAPI_MEDIA_TYPE_DVDPLUSRW_DUALLAYER
           || v38 == IMAPI_MEDIA_TYPE_BDRE)
          && (v36 & 0x4000) == 0
          && (v36 & 0xD) != 0
          && ((v25 = (int *)DirectUI::HAllocAndZero((DirectUI *)0x18), (v26 = v25) == 0LL)
            ? (v26 = 0LL)
            : (int *)(*(_QWORD *)v25 = 0LL, *((_QWORD *)v25 + 1) = 0LL),
              v26) )
        {
          v27 = a2;
          if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)v31, v26 + 4) < 0 )
            goto LABEL_65;
          if ( ((int (__fastcall *)(struct IDiscRecorder2 *, int *))a2->lpVtbl->get_ActiveDiscRecorder)(a2, v26 + 2) < 0 )
            goto LABEL_65;
          v28 = SHRegDuplicateKey(v17, 0x20006u, (HKEY *)v26);
          if ( v28 < 0 )
            goto LABEL_65;
          if ( !(unsigned int)SHQueueUserWorkItem(
                                CCDBurn::_FetchRewritableFreeBlocksWorkitem,
                                v26,
                                0LL,
                                0LL,
                                0LL,
                                0LL,
                                8) )
            v28 = -2147467259;
          if ( v28 < 0 )
LABEL_65:
            FetchFreeBlocksParams::`scalar deleting destructor'((FetchFreeBlocksParams *)v26);
        }
        else
        {
LABEL_66:
          v27 = a2;
        }
        if ( (int)CCDBurn::_IsMediaSupportedForImapiOperation(*(struct IDiscFormat2 **)SecuritySet, v27, &v34) >= 0 )
        {
          *(_DWORD *)Data = v34;
          RegSetValueExW(v17, L"IsImapiDataBurnSupported", 0, 4u, Data, 4u);
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            WPP_SF_Sd(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              58,
              (unsigned int)&WPP_c976f355a055615e20dd04c029177930_Traceguids,
              (unsigned int)L"IsImapiDataBurnSupported",
              Data[0]);
        }
        if ( (int)CCDBurn::_DriveAndMediaSupportErase(v27, &v34) >= 0 )
        {
          *(_DWORD *)Data = v34 && (v36 & 0x2000) == 0;
          RegSetValueExW(v17, L"IsImapiEraseSupported", 0, 4u, Data, 4u);
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            WPP_SF_Sd(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              59,
              (unsigned int)&WPP_c976f355a055615e20dd04c029177930_Traceguids,
              (unsigned int)L"IsImapiEraseSupported",
              Data[0]);
        }
      }
    }
    else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
    {
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        48LL,
        &WPP_c976f355a055615e20dd04c029177930_Traceguids,
        (unsigned int)v8);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
}
