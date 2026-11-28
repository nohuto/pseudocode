/*
 * XREFs of ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x1803B3794
 * Callers:
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x18036F5B0 (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z @ 0x1803B36C0 (-IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x1803B740C (-_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z.c)
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803B7A34 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescrip.c)
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803B7D58 (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 *     ?_UnpublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z @ 0x1803B8D88 (-_UnpublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescriptio.c)
 *     ?_UnpublishHomegroupShareItem@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z @ 0x1803B8F9C (-_UnpublishHomegroupShareItem@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x18036C4F8 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x1803B544C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     WPP_SF_Dd @ 0x1803B9FFC (WPP_SF_Dd_ea_1803B9FFC.c)
 */

__int64 __fastcall IsPublishedAlready(__int64 a1, int a2, struct IShellItem *a3, _QWORD *a4)
{
  int v8; // ebx
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  unsigned __int16 *v12; // r8
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-10h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v16 = 0;
  v8 = -2147467259;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, &v16);
    }
    else
    {
      if ( a2 != 2 )
        goto LABEL_10;
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v16);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 72LL))(a1, &v16);
  }
  v8 = v9;
LABEL_10:
  if ( v8 >= 0 )
  {
    v8 = 1;
    v10 = 0;
    while ( 1 )
    {
      if ( v10 >= v16 )
        goto LABEL_38;
      v14 = 0LL;
      if ( a2 )
      {
        if ( a2 == 1 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 48LL))(
                  a1,
                  v10,
                  &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                  &v14);
        }
        else
        {
          if ( a2 != 2 )
            goto LABEL_30;
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 112LL))(
                  a1,
                  v10,
                  &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                  &v14);
        }
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
                a1,
                v10,
                &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                &v14);
      }
      if ( v11 < 0 )
      {
LABEL_30:
        if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            191LL,
            &WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
            v10,
            v8);
        goto LABEL_33;
      }
      if ( (*(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)v14 + 40LL))(
             v14,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v15) < 0 )
      {
        if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            190LL,
            &WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
            v10,
            v8);
      }
      else
      {
        if ( AreItemsEqualByPath(a3, v15) )
        {
          v8 = 0;
          if ( a4 )
            v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v14)(
                   v14,
                   &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                   a4);
        }
        else
        {
          v8 = 1;
        }
        ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_33:
      ++v10;
      if ( v8 != 1 )
        goto LABEL_38;
    }
  }
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xC0u, (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids, v8);
LABEL_38:
  if ( v8 >= 0 )
  {
    v12 = L" which is already published";
    if ( v8 )
      v12 = L" which is not already published";
    TraceShellItem(L"IsPublishedAlready: Checked ", a3, v12);
  }
  return (unsigned int)v8;
}
