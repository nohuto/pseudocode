/*
 * XREFs of ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18031AD50
 * Callers:
 *     ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x18031A290 (-GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x18031B62C (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x18031C500 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x18031EE1C (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     ?_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180320CC0 (-_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x1801CA6A8 (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z @ 0x1802BA438 (-IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z.c)
 *     WPP_SF__guid_d @ 0x180322488 (WPP_SF__guid_d.c)
 *     CPublishedMessage_CreateInstance @ 0x18040A46C (CPublishedMessage_CreateInstance.c)
 */

__int64 __fastcall GetObjectCollectionFromMessagePayload(
        const struct _GUID *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IObjectCollection **a4)
{
  IStream *v8; // rax
  __int64 v9; // rcx
  struct IUnknown *v10; // r14
  int PrivateBuffer; // ebx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  IStream *v15; // rsi
  CPublishedItemsService *v16; // rcx
  unsigned __int16 v17; // dx
  __int64 v18; // rax
  CPublishedItemsService *v19; // rcx
  unsigned __int16 v20; // dx
  void *v22; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int8 *v26; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int8 *v28; // [rsp+60h] [rbp-20h]
  unsigned int v29; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  v8 = SHCreateMemStream(0LL, 0);
  v10 = (struct IUnknown *)v8;
  if ( v8 )
  {
    PrivateBuffer = TextToBinary(v9, (__int16 *)a3, v8);
    if ( PrivateBuffer < 0 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_56;
      }
      v20 = 151;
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
        v13 = *(_QWORD *)ppv;
        if ( v12 )
          v14 = (*(__int64 (__fastcall **)(LPVOID, const struct _GUID *, GUID *, __int64 *))(v13 + 40))(
                  ppv,
                  a1,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v24);
        else
          v14 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(v13 + 48))(
                  ppv,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v24);
        PrivateBuffer = v14;
        if ( v14 < 0 )
        {
          v18 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v18 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v18 )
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
        PrivateBuffer = IUnknown_GetPrivateBuffer(v10, &v29, (const unsigned __int8 *const *)&v26);
        if ( PrivateBuffer < 0 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
            goto LABEL_38;
          }
          v17 = 147;
        }
        else
        {
          v27 = v29;
          v28 = v26;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v24 + 88LL))(
                            v24,
                            &v27,
                            &pv);
          if ( PrivateBuffer >= 0 )
          {
            v15 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            if ( v15 )
            {
              PrivateBuffer = CPublishedMessage_CreateInstance(a2, &GUID_00000109_0000_0000_c000_000000000046, &v22);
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
                PrivateBuffer = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)v22 + 40LL))(v22, v15);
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
                  PrivateBuffer = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectCollection **))v22)(
                                    v22,
                                    &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                    a4);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
              }
              ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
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
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
LABEL_38:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
LABEL_48:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_56:
            ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
            return (unsigned int)PrivateBuffer;
          }
          v17 = 146;
        }
        WPP_SF_d(*((_QWORD *)v16 + 12), v17, (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, PrivateBuffer);
        goto LABEL_38;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_56;
      }
      v20 = 150;
    }
    WPP_SF_d(*((_QWORD *)v19 + 12), v20, (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, PrivateBuffer);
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
