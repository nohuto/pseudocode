/*
 * XREFs of ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18038A798
 * Callers:
 *     ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x180389B80 (-GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x18038B158 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x18038BFD0 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x18038ECB4 (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     ?_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180390CE0 (-_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     WPP_SF__guid_d @ 0x1803926A8 (WPP_SF__guid_d.c)
 *     CPublishedMessage_CreateInstance @ 0x1804818F4 (CPublishedMessage_CreateInstance.c)
 *     IUnknown_GetPrivateBuffer @ 0x1804F332C (IUnknown_GetPrivateBuffer.c)
 *     TextToBinary @ 0x18051F940 (TextToBinary.c)
 */

__int64 __fastcall GetObjectCollectionFromMessagePayload(
        const struct _GUID *a1,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IObjectCollection **a4)
{
  IStream *v8; // rax
  __int64 v9; // rcx
  IStream *v10; // r15
  HRESULT Instance; // esi
  __int64 v12; // rax
  bool v13; // zf
  __int64 v14; // rax
  int v15; // eax
  IStream *v16; // r14
  __int64 v17; // rcx
  unsigned __int16 v18; // dx
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int16 v21; // dx
  __int64 v23; // [rsp+30h] [rbp-39h] BYREF
  void *v24; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v27; // [rsp+50h] [rbp-19h] BYREF
  int v28; // [rsp+58h] [rbp-11h] BYREF
  __int64 v29; // [rsp+60h] [rbp-9h]
  int v30; // [rsp+68h] [rbp-1h] BYREF

  *a4 = 0LL;
  v8 = SHCreateMemStream(0LL, 0);
  v10 = v8;
  if ( v8 )
  {
    Instance = TextToBinary(v9, a3, v8);
    if ( Instance < 0 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
        goto LABEL_56;
      v21 = 151;
    }
    else
    {
      Instance = CoCreateInstance(
                   &CLSID_HomeGroupCollection,
                   0LL,
                   1u,
                   &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        v12 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v12 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_NULL.Data4;
        v13 = v12 == 0;
        v14 = **(_QWORD **)SecuritySet;
        if ( v13 )
          v15 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(v14 + 48))(
                  *(_QWORD *)SecuritySet,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v23);
        else
          v15 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, GUID *, __int64 *))(v14 + 40))(
                  *(_QWORD *)SecuritySet,
                  a1,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v23);
        Instance = v15;
        if ( v15 < 0 )
        {
          v19 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v19 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v19 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
            {
              WPP_SF__guid_d(
                *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                148LL,
                &WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                a1,
                Instance);
            }
          }
          else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                 && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            WPP_SF_d(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x95u,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              Instance);
          }
          goto LABEL_48;
        }
        Instance = IUnknown_GetPrivateBuffer(v10, &v30, &v27);
        if ( Instance < 0 )
        {
          v17 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
          {
            goto LABEL_38;
          }
          v18 = 147;
        }
        else
        {
          v28 = v30;
          v29 = v27;
          Instance = (*(__int64 (__fastcall **)(__int64, int *, LPVOID *))(*(_QWORD *)v23 + 88LL))(v23, &v28, &pv);
          if ( Instance >= 0 )
          {
            v16 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            if ( v16 )
            {
              Instance = CPublishedMessage_CreateInstance(a2, &GUID_00000109_0000_0000_c000_000000000046, &v24);
              if ( Instance < 0 )
              {
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
                {
                  WPP_SF_d(
                    *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                    0x90u,
                    (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                    Instance);
                }
              }
              else
              {
                Instance = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)v24 + 40LL))(v24, v16);
                if ( Instance < 0 )
                {
                  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                    && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
                  {
                    WPP_SF_d(
                      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                      0x8Fu,
                      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                      Instance);
                  }
                }
                else
                {
                  Instance = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectCollection **))v24)(
                               v24,
                               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                               a4);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
              }
              ((void (__fastcall *)(IStream *))v16->lpVtbl->Release)(v16);
            }
            else
            {
              Instance = -2147024882;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
              {
                WPP_SF_d(
                  *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                  0x91u,
                  (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_38;
          }
          v17 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
          {
LABEL_38:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
LABEL_48:
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
LABEL_56:
            ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
            return (unsigned int)Instance;
          }
          v18 = 146;
        }
        WPP_SF_d(*(_QWORD *)(v17 + 96), v18, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, Instance);
        goto LABEL_38;
      }
      v20 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
        goto LABEL_56;
      v21 = 150;
    }
    WPP_SF_d(*(_QWORD *)(v20 + 96), v21, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, Instance);
    goto LABEL_56;
  }
  Instance = -2147024882;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0x98u,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      -2147024882);
  return (unsigned int)Instance;
}
