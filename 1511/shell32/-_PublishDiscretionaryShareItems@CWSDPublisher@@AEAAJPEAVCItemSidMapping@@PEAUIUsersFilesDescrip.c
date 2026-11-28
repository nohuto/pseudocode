/*
 * XREFs of ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x18038FED4
 * Callers:
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180390730 (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?GetShellItem@CItemSidMapping@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18038AD90 (-GetShellItem@CItemSidMapping@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z @ 0x18038B734 (-IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x18038BA4C (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x18038D64C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?_AddDiscretionaryShareItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x18038DD88 (-_AddDiscretionaryShareItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@PEAP.c)
 */

__int64 __fastcall CWSDPublisher::_PublishDiscretionaryShareItems(
        CWSDPublisher *this,
        struct CItemSidMapping *a2,
        struct IUsersFilesDescription *a3)
{
  int ShellItem; // esi
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int16 v13; // dx
  __int64 v14; // rcx
  unsigned __int16 v15; // dx
  struct IPublishedItemDescription *v16; // rdi
  int v18; // [rsp+20h] [rbp-40h]
  DWORD Status[2]; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v20; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v23[8]; // [rsp+50h] [rbp-10h] BYREF

  ShellItem = CItemSidMapping::GetShellItem(a2, &v20);
  if ( ShellItem < 0 )
    return (unsigned int)ShellItem;
  TraceShellItem(
    L"CWSDPublisher::_PublishDiscretionaryShareItems: Checking ",
    v20,
    L" to determine if the discretionary sharing status has changed");
  if ( (unsigned int)IsPublishedAlready((__int64)a3, 2, v20, Status) == 1 && *(_QWORD *)(*((_QWORD *)a2 + 3) + 32LL) )
  {
    v7 = CWSDPublisher::_AddDiscretionaryShareItem(this, a3, v20, (struct IPublishedItemDescription **)Status);
    if ( v7 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x31u,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          v7);
    }
    else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0x30u, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
    }
  }
  if ( !*(_QWORD *)Status || !CItemSidMapping::IsDifferentUserSidList(a2, *(struct IPublishedItemDescription **)Status) )
  {
    ShellItem = -2147467259;
    goto LABEL_44;
  }
  v8 = *((_QWORD *)a2 + 3);
  if ( *(_QWORD *)(v8 + 32) )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
           v8,
           &GUID_00000101_0000_0000_c000_000000000046,
           &v22);
    ShellItem = v9;
    if ( v9 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)Status + 88LL))(*(_QWORD *)Status);
      ShellItem = v10;
      if ( v10 < 0 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) == 0 )
          goto LABEL_31;
        v13 = 52;
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
        ShellItem = v10;
        if ( v10 >= 0 )
        {
          do
          {
            ShellItem = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *, int))(*(_QWORD *)v22 + 24LL))(
                          v22,
                          1LL,
                          &pv,
                          v23,
                          v18);
            if ( ShellItem )
              break;
            v11 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)Status + 72LL))(*(_QWORD *)Status, pv);
            ShellItem = v11;
            if ( v11 < 0
              && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
            {
              v18 = v11;
              WPP_SF_Sd(
                *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                0x32u,
                (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                (const wchar_t *)pv);
            }
            CoTaskMemFree(pv);
          }
          while ( ShellItem >= 0 );
          goto LABEL_31;
        }
        v12 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) == 0 )
        {
LABEL_31:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          goto LABEL_44;
        }
        v13 = 51;
      }
      WPP_SF_d(*(_QWORD *)(v12 + 96), v13, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, v10);
      goto LABEL_31;
    }
    v14 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) == 0 )
      goto LABEL_44;
    v15 = 53;
LABEL_35:
    WPP_SF_d(*(_QWORD *)(v14 + 96), v15, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, v9);
    goto LABEL_44;
  }
  v9 = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, _QWORD))(*(_QWORD *)a3 + 128LL))(
         a3,
         *(_QWORD *)Status);
  ShellItem = v9;
  if ( v9 >= 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0x36u, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
    goto LABEL_44;
  }
  v14 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
  {
    v15 = 55;
    goto LABEL_35;
  }
LABEL_44:
  v16 = *(struct IPublishedItemDescription **)Status;
  *(_QWORD *)Status = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v16 + 16LL))(v16);
  ((void (__fastcall *)(struct IShellItem *))v20->lpVtbl->Release)(v20);
  return (unsigned int)ShellItem;
}
