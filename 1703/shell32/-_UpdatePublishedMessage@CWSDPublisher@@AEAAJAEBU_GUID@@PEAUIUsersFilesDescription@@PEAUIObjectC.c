/*
 * XREFs of ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x180323B88
 * Callers:
 *     ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18031F8B0 (-Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18031FBD0 (-SetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180322CC8 (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z @ 0x180323888 (-_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z.c)
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180025700 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B91AC (WPP_SF_Dd.c)
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x18031CA4C (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 *     ?UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z @ 0x180320198 (-UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z.c)
 *     ?_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x180322A44 (-_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180322BB0 (-_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_RemoveMessageFromOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@@Z @ 0x180323460 (-_RemoveMessageFromOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@@Z.c)
 *     ?_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AEAAJPEAUIObjectCollection@@PEAUIUsersFilesDescription@@@Z @ 0x180323578 (-_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AEAAJPEAUIObjectCollection@@PEAUIUser.c)
 */

__int64 __fastcall CWSDPublisher::_UpdatePublishedMessage(
        const unsigned __int16 **this,
        struct _GUID *a2,
        struct IUsersFilesDescription *a3,
        struct IObjectCollection *a4)
{
  int MessagePayload; // eax
  int v9; // ebx
  CWSDPublisher *v10; // rcx
  int v11; // eax
  void *v12; // r9
  CPublishedItemsService *v13; // rcx
  unsigned __int16 v14; // dx
  __int64 v15; // r8
  void *v16; // r9
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  int v19; // [rsp+38h] [rbp-50h] BYREF
  int v20; // [rsp+3Ch] [rbp-4Ch] BYREF
  int v21; // [rsp+40h] [rbp-48h] BYREF

  MessagePayload = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, int *))(*(_QWORD *)a3 + 72LL))(a3, &v19);
  v9 = MessagePayload;
  if ( MessagePayload < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      v14 = 88;
      goto LABEL_37;
    }
  }
  else
  {
    MessagePayload = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, int *))(*(_QWORD *)a3 + 104LL))(
                       a3,
                       &v20);
    v9 = MessagePayload;
    if ( MessagePayload < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        v14 = 87;
        goto LABEL_37;
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x51u,
          (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
          v19);
      }
      if ( !v19 && !v20 )
      {
        v11 = CWSDPublisher::_RemoveUsersFilesDescriptionFromCollection(v10, a4, a3);
        v9 = v11;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x52u,
            (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
            v11);
        }
      }
      if ( v9 >= 0 )
      {
        MessagePayload = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))a4->lpVtbl->GetCount)(a4, &v21);
        v9 = MessagePayload;
        if ( MessagePayload < 0 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            v14 = 86;
            goto LABEL_37;
          }
        }
        else if ( v21 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x53u,
              (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids);
          }
          MessagePayload = GetMessagePayload((unsigned __int8 *)a2, (__int64)a4, 1u, &hMem);
          v9 = MessagePayload;
          if ( MessagePayload >= 0 )
          {
            CWSDPublisher::_PublishMessageToOfflineCache(this, a2, (BYTE *)hMem, v12);
            CWSDPublisher::_PublishMessageAsync(this, a2, a4);
            LocalFree(hMem);
            return (unsigned int)v9;
          }
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            v14 = 84;
LABEL_37:
            WPP_SF_d(
              *((_QWORD *)v13 + 12),
              v14,
              (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
              MessagePayload);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x55u,
              (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids);
          }
          if ( (int)UnpublishFromPublicationServices(a2, this[138]) >= 0 )
            _TrayLoadInProc((__int128 *)&CLSID_PublishedItemsSSO, 2);
          CWSDPublisher::_RemoveMessageFromOfflineCache(this, a2, v15, v16);
        }
      }
    }
  }
  return (unsigned int)v9;
}
