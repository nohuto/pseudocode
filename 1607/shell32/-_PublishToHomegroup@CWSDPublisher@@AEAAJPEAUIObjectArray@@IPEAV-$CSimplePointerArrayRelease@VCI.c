/*
 * XREFs of ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1803B824C
 * Callers:
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803B40D0 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x1803B2B44 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     ?GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B2BD0 (-GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateUsersFilesDescription@CWSDPublisher@@AEAAJPEBGPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B5ED8 (-_CreateUsersFilesDescription@CWSDPublisher@@AEAAJPEBGPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z @ 0x1803B65C0 (-_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x1803B6988 (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803B7A34 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescrip.c)
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803B7D58 (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803B9154 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 *     WPP_SF__guid_ @ 0x1803B9F84 (WPP_SF__guid_.c)
 *     WPP_SF_Dd @ 0x1803B9FFC (WPP_SF_Dd_ea_1803B9FFC.c)
 */

__int64 __fastcall CWSDPublisher::_PublishToHomegroup(
        CWSDPublisher *this,
        struct IObjectArray *a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v4; // rbx
  int HomegroupID; // eax
  void *v8; // r9
  int v9; // edi
  int PublicationIdentifier; // eax
  const struct _GUID *v11; // r9
  int UsersFilesDescription; // eax
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // r12
  struct CItemSidMapping *v15; // rax
  int v16; // ebx
  int v17; // eax
  int updated; // eax
  CDefView *v19; // rcx
  unsigned __int16 v20; // dx
  CDefView *v21; // rcx
  unsigned __int16 v22; // dx
  struct CItemSidMapping *v25; // [rsp+48h] [rbp-B8h]
  struct IUsersFilesDescription *v26; // [rsp+50h] [rbp-B0h] BYREF
  struct IObjectCollection *v27; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v28; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v29[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = a4;
  HomegroupID = CWSDPublisher::_GetHomegroupID(this, a2, a3, &v28);
  v9 = HomegroupID;
  if ( HomegroupID < 0 )
  {
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        62LL,
        &WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
        a3,
        HomegroupID);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF__guid_(*((_QWORD *)WPP_GLOBAL_Control + 12), 56LL, &WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids, &v28);
    PublicationIdentifier = GetPublicationIdentifier(&v28, *((const unsigned __int16 **)this + 138), v29, v8);
    v9 = PublicationIdentifier;
    if ( PublicationIdentifier < 0 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      {
        v22 = 61;
        goto LABEL_38;
      }
    }
    else
    {
      PublicationIdentifier = CWSDPublisher::_GetPublishedItemCollection(
                                (const unsigned __int16 **)this,
                                &v28,
                                v29,
                                0LL,
                                &v27);
      v9 = PublicationIdentifier;
      if ( PublicationIdentifier >= 0 )
      {
        if ( (int)GetUsersFilesDescription(
                    (LPCWCH)this + 536,
                    v29,
                    v27,
                    &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                    (void **)&v26) < 0 )
        {
          UsersFilesDescription = CWSDPublisher::_CreateUsersFilesDescription(this, v29, v27, v11, (void **)&v26);
          v9 = UsersFilesDescription;
          if ( UsersFilesDescription < 0 )
          {
            if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x3Bu,
                (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
                UsersFilesDescription);
            }
            goto LABEL_31;
          }
        }
        v13 = v4[1];
        v14 = 0LL;
        v9 = -2147467259;
        if ( v13 )
        {
          do
          {
            if ( v14 < v4[1] )
            {
              v15 = *(struct CItemSidMapping **)(*v4 + 8 * v14);
              v25 = v15;
              if ( v15 )
              {
                v16 = CWSDPublisher::_PublishHomegroupShareItem(this, &v28, v15, v26);
                v17 = CWSDPublisher::_PublishDiscretionaryShareItems(this, v25, v26);
                if ( v16 >= 0 || v17 >= 0 )
                  v9 = 0;
                v4 = a4;
              }
            }
            ++v14;
          }
          while ( v14 < v13 );
          if ( v9 >= 0 )
          {
            updated = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, char *, char *, WCHAR *, _QWORD, char *))(*(_QWORD *)v26 + 32LL))(
                        v26,
                        (char *)this + 558,
                        (char *)this + 44,
                        v29,
                        *((_QWORD *)this + 139),
                        (char *)this + 1072);
            v9 = updated;
            if ( updated < 0 )
            {
              v19 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CDefView *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 )
              {
                goto LABEL_30;
              }
              v20 = 58;
            }
            else
            {
              updated = CWSDPublisher::_UpdatePublishedMessage(this, &v28, v26, v27);
              v9 = updated;
              if ( updated >= 0 )
                goto LABEL_30;
              v19 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CDefView *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 )
              {
                goto LABEL_30;
              }
              v20 = 57;
            }
            WPP_SF_d(*((_QWORD *)v19 + 12), v20, (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids, updated);
          }
        }
LABEL_30:
        (*(void (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)v26 + 16LL))(v26);
LABEL_31:
        ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Release)(v27);
        return (unsigned int)v9;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      {
        v22 = 60;
LABEL_38:
        WPP_SF_d(
          *((_QWORD *)v21 + 12),
          v22,
          (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
          PublicationIdentifier);
      }
    }
  }
  return (unsigned int)v9;
}
