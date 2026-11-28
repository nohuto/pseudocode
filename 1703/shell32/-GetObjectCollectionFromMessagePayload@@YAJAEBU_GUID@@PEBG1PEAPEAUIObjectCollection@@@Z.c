/*
 * XREFs of ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18031D1C0
 * Callers:
 *     ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x18031C700 (-GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x18031DA8C (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x18031E960 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x1803213AC (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     ?_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180323250 (-_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x1801C9D64 (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z @ 0x1802BC4E0 (-IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z.c)
 *     WPP_SF__guid_d @ 0x180324A18 (WPP_SF__guid_d.c)
 *     CPublishedMessage_CreateInstance @ 0x180407DCC (CPublishedMessage_CreateInstance.c)
 */

__int64 __fastcall GetObjectCollectionFromMessagePayload(
        const struct _GUID *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IObjectCollection **a4)
{
  IStream *v8; // rax
  __int64 v9; // rcx
  struct IUnknown *v10; // rsi
  int PrivateBuffer; // ebx
  __int64 v12; // rax
  bool v13; // zf
  __int64 v14; // rax
  int v15; // eax
  IStream *v16; // rdi
  CPublishedItemsService *v17; // rcx
  unsigned __int16 v18; // dx
  __int64 v19; // rax
  CPublishedItemsService *v20; // rcx
  unsigned __int16 v21; // dx
  void *v23; // [rsp+30h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-21h] BYREF
  __int64 v25; // [rsp+40h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int8 *v27; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int8 *v29; // [rsp+60h] [rbp+7h]
  unsigned int v30; // [rsp+68h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = SHCreateMemStream(0LL, 0);
  v10 = (struct IUnknown *)v8;
  if ( v8 )
  {
    PrivateBuffer = TextToBinary(v9, (__int16 *)a3, v8);
    if ( PrivateBuffer < 0 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_56;
      }
      v21 = 151;
    }
    else
    {
      PrivateBuffer = CoCreateInstance(
                        &CLSID_HomeGroupCollection,
                        0LL,
                        1u,
                        &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                        &ppv);
      if ( PrivateBuffer >= 0 )
      {
        v12 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v12 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_NULL.Data4;
        v13 = v12 == 0;
        v14 = *(_QWORD *)ppv;
        if ( v13 )
          v15 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(v14 + 48))(
                  ppv,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v25);
        else
          v15 = (*(__int64 (__fastcall **)(LPVOID, const struct _GUID *, GUID *, __int64 *))(v14 + 40))(
                  ppv,
                  a1,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v25);
        PrivateBuffer = v15;
        if ( v15 < 0 )
        {
          v19 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v19 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v19 )
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF__guid_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                148LL,
                &WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
                a1,
                PrivateBuffer);
            }
          }
          else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x95u,
              (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
              PrivateBuffer);
          }
          goto LABEL_48;
        }
        PrivateBuffer = IUnknown_GetPrivateBuffer(v10, &v30, (const unsigned __int8 *const *)&v27);
        if ( PrivateBuffer < 0 )
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
            goto LABEL_38;
          }
          v18 = 147;
        }
        else
        {
          v28 = v30;
          v29 = v27;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v25 + 88LL))(
                            v25,
                            &v28,
                            &pv);
          if ( PrivateBuffer >= 0 )
          {
            v16 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            if ( v16 )
            {
              PrivateBuffer = CPublishedMessage_CreateInstance(a2, &GUID_00000109_0000_0000_c000_000000000046, &v23);
              if ( PrivateBuffer < 0 )
              {
                if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x90u,
                    (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
                    PrivateBuffer);
                }
              }
              else
              {
                PrivateBuffer = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)v23 + 40LL))(v23, v16);
                if ( PrivateBuffer < 0 )
                {
                  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 12),
                      0x8Fu,
                      (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
                      PrivateBuffer);
                  }
                }
                else
                {
                  PrivateBuffer = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectCollection **))v23)(
                                    v23,
                                    &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                    a4);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
              }
              ((void (__fastcall *)(IStream *))v16->lpVtbl->Release)(v16);
            }
            else
            {
              PrivateBuffer = -2147024882;
              if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x91u,
                  (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_38;
          }
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
LABEL_38:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
LABEL_48:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_56:
            ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
            return (unsigned int)PrivateBuffer;
          }
          v18 = 146;
        }
        WPP_SF_d(*((_QWORD *)v17 + 12), v18, (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, PrivateBuffer);
        goto LABEL_38;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_56;
      }
      v21 = 150;
    }
    WPP_SF_d(*((_QWORD *)v20 + 12), v21, (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, PrivateBuffer);
    goto LABEL_56;
  }
  PrivateBuffer = -2147024882;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x98u,
      (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
      -2147024882);
  }
  return (unsigned int)PrivateBuffer;
}
