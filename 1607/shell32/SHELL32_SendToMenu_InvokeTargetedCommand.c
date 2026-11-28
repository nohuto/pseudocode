/*
 * XREFs of SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804B3F70
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x1804B2634 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804B2A7C (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ @ 0x1804B2E94 (-ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ.c)
 */

__int64 __fastcall SHELL32_SendToMenu_InvokeTargetedCommand(
        IUnknown *a1,
        struct IDataObject *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a3,
        const unsigned __int16 *a4)
{
  int v5; // ebx
  struct CSendToMenu *v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = CSendToMenu::CreateWrappedMenu(a1, a2, a3, &v7);
  if ( v5 >= 0 )
  {
    v5 = CSendToMenu::InvokeVerbOnWrappedMenu((IUnknown **)v7, a4);
    CSendToMenu::ReleaseWrappedMenu(v7);
  }
  return (unsigned int)v5;
}
