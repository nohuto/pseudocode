/*
 * XREFs of ?_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z @ 0x1803212F8
 * Callers:
 *     ?Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x18031DA00 (-Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1801B96E8 (WPP_SF_Dd.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z @ 0x18031EA58 (-_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x18031EF6C (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 *     ?_UnpublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z @ 0x180321244 (-_UnpublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescriptio.c)
 *     ?_UnpublishHomegroupShareItem@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z @ 0x18032144C (-_UnpublishHomegroupShareItem@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803215F8 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 */

__int64 __fastcall CWSDPublisher::_UnpublishFromHomegroup(
        CWSDPublisher *this,
        struct IObjectArray *a2,
        unsigned int a3,
        struct IShellItemArray *a4,
        unsigned int a5)
{
  int HomegroupID; // edi
  unsigned int v9; // esi
  CWSDPublisher *v10; // rcx
  int v11; // ebx
  CWSDPublisher *v12; // rcx
  int v13; // eax
  struct IUsersFilesDescription *v15; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-30h] BYREF
  struct IObjectCollection *v17; // [rsp+40h] [rbp-28h] BYREF
  struct _GUID v18; // [rsp+48h] [rbp-20h] BYREF

  HomegroupID = CWSDPublisher::_GetHomegroupID(this, a2, a3, &v18);
  if ( HomegroupID < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x5Bu,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        a3);
    }
  }
  else
  {
    HomegroupID = CWSDPublisher::_GetUserFileDescriptionForHomegroup(this, &v18, 0, &v15, (IUnknown **)&v17);
    if ( HomegroupID >= 0 )
    {
      v9 = 0;
      HomegroupID = -2147467259;
      if ( a5 )
      {
        do
        {
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a4->lpVtbl->GetItemAt)(
                 a4,
                 v9,
                 &v16) >= 0 )
          {
            v11 = CWSDPublisher::_UnpublishHomegroupShareItem(v10, v16, v15);
            v13 = CWSDPublisher::_UnpublishDiscretionaryShareItems(v12, v16, v15);
            if ( v11 >= 0 || v13 >= 0 )
              HomegroupID = 0;
            ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
          }
          ++v9;
        }
        while ( v9 < a5 );
        if ( HomegroupID >= 0 )
          HomegroupID = CWSDPublisher::_UpdatePublishedMessage(this, &v18, v15, v17);
      }
      (*(void (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)v15 + 16LL))(v15);
      ((void (__fastcall *)(struct IObjectCollection *))v17->lpVtbl->Release)(v17);
    }
  }
  return (unsigned int)HomegroupID;
}
