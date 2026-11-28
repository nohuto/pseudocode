/*
 * XREFs of ?_AddDiscretionaryShareItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x18038DD88
 * Callers:
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x18038FED4 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescrip.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x18038E964 (-_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z.c)
 *     CPublishedItem_CreateInstance @ 0x18048180C (CPublishedItem_CreateInstance.c)
 */

__int64 __fastcall CWSDPublisher::_AddDiscretionaryShareItem(
        CWSDPublisher *this,
        struct IUsersFilesDescription *a2,
        struct IShellItem *a3,
        struct IPublishedItemDescription **a4)
{
  int Instance; // esi
  bool v9; // r8
  __int64 v10; // rcx
  unsigned __int16 v11; // dx
  struct IPublishedItemDescription *v13; // [rsp+20h] [rbp-48h]
  struct IShellItem *v14; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  Instance = CPublishedItem_CreateInstance(0LL);
  if ( Instance >= 0 )
  {
    Instance = CWSDPublisher::_GetItemToPublish(this, a3, v9, &v14);
    if ( Instance < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0xB2u,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          Instance);
      goto LABEL_17;
    }
    Instance = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, struct IShellItem *))(*(_QWORD *)v13 + 48LL))(
                 v13,
                 v14);
    if ( Instance < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) == 0 )
        goto LABEL_13;
      v11 = 177;
    }
    else
    {
      Instance = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)a2 + 120LL))(a2);
      if ( Instance >= 0 )
      {
        *a4 = v13;
        (*(void (__fastcall **)())(*(_QWORD *)v13 + 8LL))();
LABEL_13:
        ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
LABEL_17:
        (*(void (__fastcall **)())(*(_QWORD *)v13 + 16LL))();
        return (unsigned int)Instance;
      }
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) == 0 )
        goto LABEL_13;
      v11 = 176;
    }
    WPP_SF_d(*(_QWORD *)(v10 + 96), v11, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, Instance);
    goto LABEL_13;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0xB3u,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      Instance);
  return (unsigned int)Instance;
}
