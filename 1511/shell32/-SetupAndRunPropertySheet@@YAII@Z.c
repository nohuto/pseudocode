/*
 * XREFs of ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804AAA4C
 * Callers:
 *     sub_1804A9B40 @ 0x1804A9B40 (sub_1804A9B40.c)
 *     sub_1804A9B80 @ 0x1804A9B80 (sub_1804A9B80.c)
 *     sub_1804A9B90 @ 0x1804A9B90 (sub_1804A9B90.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1804A9C34 (-AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804A9D84 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     PropertySheetW @ 0x180564FFC (PropertySheetW.c)
 */

__int64 __fastcall SetupAndRunPropertySheet(UINT a1)
{
  HWND GlobalFolderOptionsStubWindow; // rbx
  PROPSHEETHEADERW_V2 v4; // [rsp+20h] [rbp-E0h] BYREF
  char v5; // [rsp+80h] [rbp-80h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Options_SetupAndRunPropertySheetThread_Start);
  GlobalFolderOptionsStubWindow = CreateGlobalFolderOptionsStubWindow();
  if ( SHRestricted(REST_NOFOLDEROPTIONS) )
  {
    SHRestrictedMessageBox(GlobalFolderOptionsStubWindow);
  }
  else
  {
    v4.dwSize = 96;
    memset_0(&v4.dwFlags, 0, 0x5CuLL);
    v4.ppsp = (LPCPROPSHEETPAGEW)&v5;
    v4.hInstance = g_hinst;
    v4.pfnCallback = (PFNPROPSHEETCALLBACK)sub_1804A9AF0;
    v4.dwFlags = 33554688;
    v4.hwndParent = GlobalFolderOptionsStubWindow;
    v4.pszCaption = (LPCWSTR)30272;
    v4.nStartPage = a1;
    AddPropSheetCLSID(&CLSID_ShellFldSetExt, &v4);
    AddPropSheetCLSID(&CLSID_FileTypes, &v4);
    PropertySheetW(&v4);
  }
  DestroyWindow(GlobalFolderOptionsStubWindow);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Options_SetupAndRunPropertySheetThread_Stop);
  return 0LL;
}
