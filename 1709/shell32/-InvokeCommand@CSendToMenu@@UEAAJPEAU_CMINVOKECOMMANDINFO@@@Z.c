/*
 * XREFs of ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804294D0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18032253C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x180429158 (--1SendTo@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x180429320 (-GetExtensionAndLookupExplorerCommandWithTable@@YA-AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@.c)
 *     ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804298E0 (-SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ @ 0x180429BF4 (-StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180429CC0 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z @ 0x18042A640 (-_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18042A9B0 (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 */

__int64 __fastcall CSendToMenu::InvokeCommand(CSendToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  const struct SENDTOITEM *ItemData; // rbx
  unsigned int v5; // ebx
  HRESULT v6; // eax
  __int64 v7; // rdx
  unsigned int ExtensionAndLookupExplorerCommandWithTable; // ebx
  void *ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v11[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"SendTo");
  v11[0] = &FileExplorerTelemetry::SendTo::`vftable';
  FileExplorerTelemetry::SendTo::StartActivity((FileExplorerTelemetry::SendTo *)v11);
  ItemData = CSendToMenu::_GetItemData((CSendToMenu *)((char *)this - 16), (unsigned int)a2->lpVerb);
  if ( ItemData )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
    v6 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)ItemData + 2), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
    v5 = v6;
    if ( v6 >= 0 )
    {
      ExtensionAndLookupExplorerCommandWithTable = GetExtensionAndLookupExplorerCommandWithTable((__int64)ppv[0]);
      FileExplorerTelemetry::SendTo::SendToTarget(v11, ppv[0], ExtensionAndLookupExplorerCommandWithTable);
      v6 = CSendToMenu::_InvokeDropOnShellItem(
             (char *)this - 16,
             ppv[0],
             a2->hwnd,
             ExtensionAndLookupExplorerCommandWithTable);
      v5 = v6;
      if ( v6 >= 0 )
      {
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v11);
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 600LL;
    }
    else
    {
      v7 = 596LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v6);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
    goto LABEL_10;
  }
  v5 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x251,
    (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
    (const char *)0x80004005LL);
LABEL_10:
  FileExplorerTelemetry::SendTo::~SendTo((FileExplorerTelemetry::SendTo *)v11);
  return v5;
}
