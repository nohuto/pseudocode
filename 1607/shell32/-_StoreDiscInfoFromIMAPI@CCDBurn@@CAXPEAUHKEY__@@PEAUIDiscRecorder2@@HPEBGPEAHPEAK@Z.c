/*
 * XREFs of ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x18027914C
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x180278B30 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHRegDuplicateKey @ 0x18009D2A0 (SHRegDuplicateKey.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x18026AF64 (--_GFetchFreeBlocksParams@@QEAAPEAXI@Z.c)
 *     ?MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z @ 0x18026D8AC (-MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z.c)
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z @ 0x180271D74 (-_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180274368 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x180275FF0 (-_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z.c)
 *     ?_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x1802760B8 (-_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z.c)
 *     WPP_SF_Sd @ 0x18027AF54 (WPP_SF_Sd.c)
 *     WPP_SF_SDD @ 0x18027AFD4 (WPP_SF_SDD.c)
 *     WPP_SF_Sdd @ 0x18027B1E8 (WPP_SF_Sdd_ea_18027B1E8.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1803B9FFC (WPP_SF_Dd_ea_1803B9FFC.c)
 */

void __fastcall CCDBurn::_StoreDiscInfoFromIMAPI(
        HKEY hKey,
        struct IDiscRecorder2 *a2,
        int a3,
        unsigned __int16 *a4,
        int *a5,
        unsigned int *a6)
{
  int v9; // eax
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // r8
  _IMAPI_MEDIA_PHYSICAL_TYPE v13; // ecx
  DWORD cbData; // r8d
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int v22; // esi
  int v23; // ebx
  int v24; // eax
  int *v25; // rax
  int *v26; // rbx
  LSTATUS v27; // esi
  int v28; // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v29; // [rsp+48h] [rbp-31h]
  unsigned __int16 *v30; // [rsp+50h] [rbp-29h]
  BYTE Data[4]; // [rsp+58h] [rbp-21h] BYREF
  int v32; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v33; // [rsp+60h] [rbp-19h] BYREF
  _IMAPI_MEDIA_PHYSICAL_TYPE v34; // [rsp+64h] [rbp-15h] BYREF
  struct IDiscFormat2 *ppv; // [rsp+68h] [rbp-11h] BYREF
  int v36; // [rsp+70h] [rbp-9h] BYREF
  BYTE v37[8]; // [rsp+78h] [rbp-1h] BYREF

  ppv = 0LL;
  v29 = a6;
  v30 = a4;
  if ( CoCreateInstance(
         &CLSID_MsftDiscFormat2Data,
         0LL,
         0x17u,
         &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
         (LPVOID *)&ppv) >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, struct IDiscRecorder2 *))ppv->lpVtbl[1].QueryInterface)(
           ppv,
           a2);
    if ( v9 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, _IMAPI_MEDIA_PHYSICAL_TYPE *))ppv->lpVtbl[2].GetIDsOfNames)(
              ppv,
              &v34);
      v11 = (unsigned int)v10;
      v12 = 4LL;
      if ( v10 >= 0 )
      {
        v13 = v34;
        if ( v34 )
        {
          *a5 = 1;
          *(_DWORD *)Data = MapImapiMediaTypeToHWDMC(v13);
          RegSetValueExW(hKey, L"Media Type", 0, cbData, Data, cbData);
          if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 50, v12, (unsigned int)L"Media Type", Data[0], v34);
        }
      }
      else if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          49LL,
          &WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
          (unsigned int)v10,
          v34);
      }
      if ( *a5 )
      {
        v15 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].Invoke)(
                ppv,
                &v33,
                v12,
                v11);
        v17 = (unsigned int)v15;
        if ( v15 >= 0 )
        {
          *(_DWORD *)Data = v33;
          RegSetValueExW(hKey, L"Imapi Media State", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              52,
              (unsigned int)&WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
              (unsigned int)L"Imapi Media State",
              Data[0]);
        }
        else if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            51LL,
            &WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
            (unsigned int)v15,
            v33);
        }
        if ( !a3 )
        {
          v18 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].IsCurrentMediaSupported)(
                  ppv,
                  &v36,
                  v16,
                  v17);
          v20 = (unsigned int)v18;
          if ( v18 >= 0 )
          {
            *(_QWORD *)v37 = (__int64)v36 << 11;
            RegSetValueExW(hKey, L"TotalBytes", 0, 3u, v37, 8u);
            if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_Sdd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                54,
                (unsigned int)&WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
                (unsigned int)L"TotalBytes",
                v37[0],
                v36);
          }
          else if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              53LL,
              &WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
              (unsigned int)v18,
              v36);
          }
          v21 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].get_MediaPhysicallyBlank)(
                  ppv,
                  &v32,
                  v19,
                  v20);
          if ( v21 >= 0 )
          {
            *(_QWORD *)v37 = (__int64)v32 << 11;
            RegSetValueExW(hKey, L"FreeBytes", 0, 3u, v37, 8u);
            if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_Sdd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                56,
                (unsigned int)&WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
                (unsigned int)L"FreeBytes",
                v37[0],
                v32);
          }
          else if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              55LL,
              &WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
              (unsigned int)v21,
              v32);
          }
          if ( (int)CCDBurn::_IsMediaBlankFromIMAPI((struct IDiscFormat2Data *)ppv, (int *)v37, &v28) >= 0 )
          {
            v22 = *(_DWORD *)v37;
            v23 = v28;
            if ( *(_DWORD *)v37 || (v24 = 0, v28) )
              v24 = 1;
            *(_DWORD *)Data = v24;
            *v29 = v24;
            RegSetValueExW(hKey, L"Blank Disc", 0, 4u, Data, 4u);
            if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                57,
                (unsigned int)&WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
                (unsigned int)L"Blank Disc",
                Data[0]);
            if ( !v22
              && !v23
              && (v34 == IMAPI_MEDIA_TYPE_DVDRAM
               || v34 == IMAPI_MEDIA_TYPE_DVDPLUSRW
               || v34 == IMAPI_MEDIA_TYPE_DVDDASHRW
               || v34 == IMAPI_MEDIA_TYPE_DVDPLUSRW_DUALLAYER
               || v34 == IMAPI_MEDIA_TYPE_BDRE)
              && (v33 & 0x4000) == 0
              && (v33 & 0xD) != 0 )
            {
              v25 = (int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
              v26 = v25;
              if ( v25 )
              {
                *(_QWORD *)v25 = 0LL;
                *((_QWORD *)v25 + 1) = 0LL;
              }
              else
              {
                v26 = 0LL;
              }
              if ( v26 )
              {
                if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)v30, v26 + 4) < 0 )
                  goto LABEL_63;
                if ( ((int (__fastcall *)(struct IDiscRecorder2 *, int *))a2->lpVtbl->get_ActiveDiscRecorder)(
                       a2,
                       v26 + 2) < 0 )
                  goto LABEL_63;
                v27 = SHRegDuplicateKey(hKey, 0x20006u, (HKEY *)v26);
                if ( v27 < 0 )
                  goto LABEL_63;
                if ( !(unsigned int)SHQueueUserWorkItem(
                                      CCDBurn::_FetchRewritableFreeBlocksWorkitem,
                                      v26,
                                      0LL,
                                      0LL,
                                      0LL,
                                      0LL,
                                      8) )
                  v27 = -2147467259;
                if ( v27 < 0 )
LABEL_63:
                  FetchFreeBlocksParams::`scalar deleting destructor'((FetchFreeBlocksParams *)v26);
              }
            }
          }
        }
        if ( (int)CCDBurn::_IsMediaSupportedForImapiOperation(ppv, a2, &v32) >= 0 )
        {
          *(_DWORD *)Data = v32;
          RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              58,
              (unsigned int)&WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
              (unsigned int)L"IsImapiDataBurnSupported",
              Data[0]);
        }
        if ( (int)CCDBurn::_DriveAndMediaSupportErase(a2, &v32) >= 0 )
        {
          if ( !v32 || (*(_DWORD *)Data = 1, (v33 & 0x2000) != 0) )
            *(_DWORD *)Data = 0;
          RegSetValueExW(hKey, L"IsImapiEraseSupported", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              59,
              (unsigned int)&WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
              (unsigned int)L"IsImapiEraseSupported",
              Data[0]);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        48LL,
        &WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
        (unsigned int)v9);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
}
