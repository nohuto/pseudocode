/*
 * XREFs of ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180322CC8
 * Callers:
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x18031ECC0 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B91AC (WPP_SF_Dd.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x18031D6E4 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     ?GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18031D76C (-GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateUsersFilesDescription@CWSDPublisher@@AEAAJPEBGPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180320928 (-_CreateUsersFilesDescription@CWSDPublisher@@AEAAJPEBGPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z @ 0x180320FE8 (-_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x1803213AC (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803224B0 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescrip.c)
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803227D0 (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x180323B88 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 *     WPP_SF__guid_ @ 0x1803249EC (WPP_SF__guid_.c)
 */

__int64 __fastcall CWSDPublisher::_PublishToHomegroup(
        CWSDPublisher *this,
        struct IObjectArray *a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v4; // rbx
  int HomegroupID; // edi
  void *v8; // r9
  int PublicationIdentifier; // eax
  const struct _GUID *v10; // r9
  int UsersFilesDescription; // eax
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r12
  struct CItemSidMapping *v14; // rax
  int v15; // ebx
  int v16; // eax
  int updated; // eax
  CPublishedItemsService *v18; // rcx
  unsigned __int16 v19; // dx
  CPublishedItemsService *v20; // rcx
  unsigned __int16 v21; // dx
  struct CItemSidMapping *v24; // [rsp+48h] [rbp-B8h]
  struct IUsersFilesDescription *v25; // [rsp+50h] [rbp-B0h] BYREF
  struct IObjectCollection *v26; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v27; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v28[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = a4;
  HomegroupID = CWSDPublisher::_GetHomegroupID(this, a2, a3, &v27);
  if ( HomegroupID < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x3Eu,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        a3);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    {
      WPP_SF__guid_(*((_QWORD *)WPP_GLOBAL_Control + 12), 56LL, &WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, &v27);
    }
    PublicationIdentifier = GetPublicationIdentifier(&v27, *((const unsigned __int16 **)this + 138), v28, v8);
    HomegroupID = PublicationIdentifier;
    if ( PublicationIdentifier < 0 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      {
        v21 = 61;
        goto LABEL_38;
      }
    }
    else
    {
      PublicationIdentifier = CWSDPublisher::_GetPublishedItemCollection(
                                (const unsigned __int16 **)this,
                                &v27,
                                v28,
                                0LL,
                                &v26);
      HomegroupID = PublicationIdentifier;
      if ( PublicationIdentifier >= 0 )
      {
        if ( (int)GetUsersFilesDescription(
                    (LPCWCH)this + 536,
                    v28,
                    v26,
                    &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                    (void **)&v25) < 0 )
        {
          UsersFilesDescription = CWSDPublisher::_CreateUsersFilesDescription(this, v28, v26, v10, (void **)&v25);
          HomegroupID = UsersFilesDescription;
          if ( UsersFilesDescription < 0 )
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x3Bu,
                (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
                UsersFilesDescription);
            }
            goto LABEL_31;
          }
        }
        v12 = v4[1];
        v13 = 0LL;
        HomegroupID = -2147467259;
        if ( v12 )
        {
          do
          {
            if ( v13 < v4[1] )
            {
              v14 = *(struct CItemSidMapping **)(*v4 + 8 * v13);
              v24 = v14;
              if ( v14 )
              {
                v15 = CWSDPublisher::_PublishHomegroupShareItem(this, &v27, v14, v25);
                v16 = CWSDPublisher::_PublishDiscretionaryShareItems(this, v24, v25);
                if ( v15 >= 0 || v16 >= 0 )
                  HomegroupID = 0;
                v4 = a4;
              }
            }
            ++v13;
          }
          while ( v13 < v12 );
          if ( HomegroupID >= 0 )
          {
            updated = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, char *, char *, WCHAR *, _QWORD, char *))(*(_QWORD *)v25 + 32LL))(
                        v25,
                        (char *)this + 558,
                        (char *)this + 44,
                        v28,
                        *((_QWORD *)this + 139),
                        (char *)this + 1072);
            HomegroupID = updated;
            if ( updated < 0 )
            {
              v18 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 )
              {
                goto LABEL_30;
              }
              v19 = 58;
            }
            else
            {
              updated = CWSDPublisher::_UpdatePublishedMessage(this, &v27, v25, v26);
              HomegroupID = updated;
              if ( updated >= 0 )
                goto LABEL_30;
              v18 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 )
              {
                goto LABEL_30;
              }
              v19 = 57;
            }
            WPP_SF_d(*((_QWORD *)v18 + 12), v19, (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, updated);
          }
        }
LABEL_30:
        (*(void (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)v25 + 16LL))(v25);
LABEL_31:
        ((void (__fastcall *)(struct IObjectCollection *))v26->lpVtbl->Release)(v26);
        return (unsigned int)HomegroupID;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      {
        v21 = 60;
LABEL_38:
        WPP_SF_d(
          *((_QWORD *)v20 + 12),
          v21,
          (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
          PublicationIdentifier);
      }
    }
  }
  return (unsigned int)HomegroupID;
}
