/*
 * XREFs of ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x180429624
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x18042ACE0 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008B73C (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x18042A4C8 (-_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18042A9B0 (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 */

__int64 __fastcall CSendToMenu::InvokeVerbOnWrappedMenu(IUnknown **this, const unsigned __int16 *a2)
{
  int VerbOnWrappedMenu; // ebx
  struct IShellItem *v5; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  VerbOnWrappedMenu = CSendToMenu::_FindVerbOnWrappedMenu((CSendToMenu *)this, a2, &v5);
  if ( VerbOnWrappedMenu >= 0 )
  {
    GetWindowFromSite(this[1], &phwnd);
    VerbOnWrappedMenu = CSendToMenu::_InvokeDropOnShellItem(this, v5, phwnd, 0LL);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v5);
  return (unsigned int)VerbOnWrappedMenu;
}
