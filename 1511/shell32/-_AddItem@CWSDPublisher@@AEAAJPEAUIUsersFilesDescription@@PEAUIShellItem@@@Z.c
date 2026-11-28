/*
 * XREFs of ?_AddItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x18038DF54
 * Callers:
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x18039023C (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x18038E964 (-_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z.c)
 *     CPublishedItem_CreateInstance @ 0x18048180C (CPublishedItem_CreateInstance.c)
 */

__int64 __fastcall CWSDPublisher::_AddItem(
        CWSDPublisher *this,
        struct IUsersFilesDescription *a2,
        struct IShellItem *a3)
{
  int Instance; // esi
  bool v7; // r8
  __int64 v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v11; // [rsp+20h] [rbp-38h]
  struct IShellItem *v12; // [rsp+28h] [rbp-30h] BYREF

  Instance = CPublishedItem_CreateInstance(0LL);
  if ( Instance >= 0 )
  {
    Instance = CWSDPublisher::_GetItemToPublish(this, a3, v7, &v12);
    if ( Instance < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0xAEu,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          Instance);
      goto LABEL_16;
    }
    Instance = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v11 + 48LL))(v11, v12);
    if ( Instance < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) == 0 )
        goto LABEL_12;
      v9 = 173;
    }
    else
    {
      Instance = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)a2 + 88LL))(a2);
      if ( Instance >= 0 )
        goto LABEL_12;
      v8 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) == 0 )
        goto LABEL_12;
      v9 = 172;
    }
    WPP_SF_d(*(_QWORD *)(v8 + 96), v9, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, Instance);
LABEL_12:
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
LABEL_16:
    (*(void (__fastcall **)())(*(_QWORD *)v11 + 16LL))();
    return (unsigned int)Instance;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0xAFu,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      Instance);
  return (unsigned int)Instance;
}
