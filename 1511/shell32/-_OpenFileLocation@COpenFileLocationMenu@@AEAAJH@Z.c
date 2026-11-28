/*
 * XREFs of ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1803AF114
 * Callers:
 *     ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803AE6D0 (-InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18006E22C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHOpenFolderAndSelectItems @ 0x1802829A0 (SHOpenFolderAndSelectItems.c)
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1803AE72C (-NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEAH@Z @ 0x1803AEAD0 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEAH@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::_OpenFileLocation(IUnknown **this, int a2)
{
  int LocationItem; // esi
  __int64 v5; // r8
  IUnknown *punk; // [rsp+40h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-20h] BYREF

  LocationItem = COpenFileLocationMenu::_GetLocationItem(
                   (COpenFileLocationMenu *)this,
                   1,
                   (struct IShellItem2 **)&punk,
                   0LL);
  if ( LocationItem >= 0 )
  {
    _Fire_CommandHandlerInvokeTelemetry(14384, 0, v5, 2, punk, this[1], 1);
    if ( a2 )
      LocationItem = NavigateAndSelectItem(this[1], (struct IShellItem *)punk);
    else
      LocationItem = -2147467259;
    if ( LocationItem < 0 )
    {
      LocationItem = SHGetIDListFromObject(punk, &ppidl);
      if ( LocationItem >= 0 )
      {
        LocationItem = SHOpenFolderAndSelectItems(ppidl, 0, 0LL, 0);
        CoTaskMemFree(ppidl);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)LocationItem;
}
