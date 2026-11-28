/*
 * XREFs of ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804AAFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AAB08 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AAB54 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18014B9D8 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18014BA94 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804AB45C (-SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ @ 0x1804AB6CC (-StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z @ 0x1804AC064 (-_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804AC3EC (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 *     GetExtensionAndLookupExplorerCommandWithTable @ 0x180505EAC (GetExtensionAndLookupExplorerCommandWithTable.c)
 */

__int64 __fastcall CSendToMenu::InvokeCommand(CSendToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  struct FileExplorerTelemetry *v4; // rax
  const struct SENDTOITEM *ItemData; // rbx
  HRESULT v6; // ebx
  __int64 ExtensionAndLookupExplorerCommandWithTable; // rbx
  void *ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v10[40]; // [rsp+30h] [rbp-D0h] BYREF

  v4 = FileExplorerTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v10,
    *((_QWORD *)v4 + 1),
    (__int64)"SendTo");
  v10[0] = &FileExplorerTelemetry::SendTo::`vftable';
  FileExplorerTelemetry::SendTo::StartActivity((FileExplorerTelemetry::SendTo *)v10);
  ItemData = CSendToMenu::_GetItemData((CSendToMenu *)((char *)this - 16), (unsigned int)a2->lpVerb);
  if ( ItemData )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
    v6 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)ItemData + 2), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
    if ( v6 >= 0 )
    {
      ExtensionAndLookupExplorerCommandWithTable = (unsigned int)GetExtensionAndLookupExplorerCommandWithTable(ppv[0]);
      FileExplorerTelemetry::SendTo::SendToTarget(v10, ppv[0], ExtensionAndLookupExplorerCommandWithTable);
      v6 = CSendToMenu::_InvokeDropOnShellItem(
             (char *)this - 16,
             ppv[0],
             a2->hwnd,
             (unsigned int)ExtensionAndLookupExplorerCommandWithTable);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
  }
  else
  {
    v6 = -2147467259;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v10, v6);
  v10[0] = &FileExplorerTelemetry::SendTo::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(v10);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v10);
  return (unsigned int)v6;
}
