/*
 * XREFs of ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801B7B00
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801B74E8 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x1801A982C (--_GFetchFreeBlocksParams@@QEAAPEAXI@Z.c)
 *     ?MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z @ 0x1801AC0CC (-MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z.c)
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z @ 0x1801B0844 (-_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801B2D8C (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x1801B4AD4 (-_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z.c)
 *     ?_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x1801B4B98 (-_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B96E8 (WPP_SF_Dd.c)
 *     WPP_SF_SDD @ 0x1801B98BC (WPP_SF_SDD.c)
 *     WPP_SF_Sd @ 0x1801B9AA4 (WPP_SF_Sd.c)
 *     WPP_SF_Sdd @ 0x1801B9B1C (WPP_SF_Sdd_ea_1801B9B1C.c)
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
  int v22; // edi
  int v23; // ebx
  int v24; // eax
  int *v25; // rax
  int *v26; // rbx
  LSTATUS v27; // eax
  signed int v28; // edi
  int v29; // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v30; // [rsp+48h] [rbp-31h]
  unsigned __int16 *v31; // [rsp+50h] [rbp-29h]
  BYTE Data[4]; // [rsp+58h] [rbp-21h] BYREF
  int v33; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v34; // [rsp+60h] [rbp-19h] BYREF
  _IMAPI_MEDIA_PHYSICAL_TYPE v35; // [rsp+64h] [rbp-15h] BYREF
  struct IDiscFormat2 *ppv; // [rsp+68h] [rbp-11h] BYREF
  int v37; // [rsp+70h] [rbp-9h] BYREF
  BYTE v38[8]; // [rsp+78h] [rbp-1h] BYREF

  ppv = 0LL;
  v30 = a6;
  v31 = a4;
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
              &v35);
      v11 = (unsigned int)v10;
      v12 = 4LL;
      if ( v10 >= 0 )
      {
        v13 = v35;
        if ( v35 )
        {
          *a5 = 1;
          *(_DWORD *)Data = MapImapiMediaTypeToHWDMC(v13);
          RegSetValueExW(hKey, L"Media Type", 0, cbData, Data, cbData);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 49, v12, (unsigned int)L"Media Type", Data[0], v35);
          }
        }
      }
      else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          48LL,
          &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
          (unsigned int)v10,
          v35);
      }
      if ( *a5 )
      {
        v15 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].Invoke)(
                ppv,
                &v34,
                v12,
                v11);
        v17 = (unsigned int)v15;
        if ( v15 >= 0 )
        {
          *(_DWORD *)Data = v34;
          RegSetValueExW(hKey, L"Imapi Media State", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              51,
              (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
              (unsigned int)L"Imapi Media State",
              Data[0]);
          }
        }
        else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            50LL,
            &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
            (unsigned int)v15,
            v34);
        }
        if ( !a3 )
        {
          v18 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].IsCurrentMediaSupported)(
                  ppv,
                  &v37,
                  v16,
                  v17);
          v20 = (unsigned int)v18;
          if ( v18 >= 0 )
          {
            *(_QWORD *)v38 = (__int64)v37 << 11;
            RegSetValueExW(hKey, L"TotalBytes", 0, 3u, v38, 8u);
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_Sdd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                53,
                (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
                (unsigned int)L"TotalBytes",
                v38[0],
                v37);
            }
          }
          else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              52LL,
              &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
              (unsigned int)v18,
              v37);
          }
          v21 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].get_MediaPhysicallyBlank)(
                  ppv,
                  &v33,
                  v19,
                  v20);
          if ( v21 >= 0 )
          {
            *(_QWORD *)v38 = (__int64)v33 << 11;
            RegSetValueExW(hKey, L"FreeBytes", 0, 3u, v38, 8u);
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_Sdd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                55,
                (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
                (unsigned int)L"FreeBytes",
                v38[0],
                v33);
            }
          }
          else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              54LL,
              &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
              (unsigned int)v21,
              v33);
          }
          if ( (int)CCDBurn::_IsMediaBlankFromIMAPI((struct IDiscFormat2Data *)ppv, (int *)v38, &v29) >= 0 )
          {
            v22 = *(_DWORD *)v38;
            v23 = v29;
            if ( *(_DWORD *)v38 || (v24 = 0, v29) )
              v24 = 1;
            *(_DWORD *)Data = v24;
            *v30 = v24;
            RegSetValueExW(hKey, L"Blank Disc", 0, 4u, Data, 4u);
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                56,
                (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
                (unsigned int)L"Blank Disc",
                Data[0]);
            }
            if ( !v22
              && !v23
              && (v35 == IMAPI_MEDIA_TYPE_DVDRAM
               || v35 == IMAPI_MEDIA_TYPE_DVDPLUSRW
               || v35 == IMAPI_MEDIA_TYPE_DVDDASHRW
               || v35 == IMAPI_MEDIA_TYPE_DVDPLUSRW_DUALLAYER
               || v35 == IMAPI_MEDIA_TYPE_BDRE)
              && (v34 & 0x4000) == 0
              && (v34 & 0xD) != 0 )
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
                if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)v31, v26 + 4) < 0
                  || ((int (__fastcall *)(struct IDiscRecorder2 *, int *))a2->lpVtbl->get_ActiveDiscRecorder)(
                       a2,
                       v26 + 2) < 0 )
                {
                  goto LABEL_65;
                }
                v27 = RegOpenKeyExW(hKey, 0LL, 0, 0x20006u, (PHKEY)v26);
                v28 = v27;
                if ( v27 > 0 )
                  v28 = (unsigned __int16)v27 | 0x80070000;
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
            }
          }
        }
        if ( (int)CCDBurn::_IsMediaSupportedForImapiOperation(ppv, a2, &v33) >= 0 )
        {
          *(_DWORD *)Data = v33;
          RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              57,
              (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
              (unsigned int)L"IsImapiDataBurnSupported",
              Data[0]);
          }
        }
        if ( (int)CCDBurn::_DriveAndMediaSupportErase(a2, &v33) >= 0 )
        {
          if ( !v33 || (*(_DWORD *)Data = 1, (v34 & 0x2000) != 0) )
            *(_DWORD *)Data = 0;
          RegSetValueExW(hKey, L"IsImapiEraseSupported", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              58,
              (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
              (unsigned int)L"IsImapiEraseSupported",
              Data[0]);
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        47LL,
        &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
        (unsigned int)v9);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
}
