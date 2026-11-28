/*
 * XREFs of ?SetupAndRunPropertySheet@@YAII@Z @ 0x180428E50
 * Callers:
 *     _lambda_5d302b9ed007cd7c54226ccba635f758_::_lambda_invoker_cdecl_ @ 0x180427CA0 (_lambda_5d302b9ed007cd7c54226ccba635f758_--_lambda_invoker_cdecl_.c)
 *     _lambda_8d7b97828e27ff34a709459f10071bab_::_lambda_invoker_cdecl_ @ 0x180427CB0 (_lambda_8d7b97828e27ff34a709459f10071bab_--_lambda_invoker_cdecl_.c)
 *     _lambda_f45ee9c69ae4e8b10cbf15a71f62965f_::_lambda_invoker_cdecl_ @ 0x180427D00 (_lambda_f45ee9c69ae4e8b10cbf15a71f62965f_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x180427FE8 (-AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x180428108 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     PropertySheetW @ 0x1804B5E8C (PropertySheetW.c)
 */

__int64 __fastcall SetupAndRunPropertySheet(__int64 a1)
{
  UINT v1; // edi
  HWND GlobalFolderOptionsStubWindow; // rbx
  __int64 v3; // rcx
  PROPSHEETHEADERW_V2 v5; // [rsp+20h] [rbp-E0h] BYREF
  char v6; // [rsp+80h] [rbp-80h] BYREF

  v1 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_Options_SetupAndRunPropertySheetThread_Start);
  GlobalFolderOptionsStubWindow = CreateGlobalFolderOptionsStubWindow();
  if ( SHRestricted(REST_NOFOLDEROPTIONS) )
  {
    SHRestrictedMessageBox(GlobalFolderOptionsStubWindow);
  }
  else
  {
    v5.dwSize = 96;
    memset_0(&v5.dwFlags, 0, 0x5CuLL);
    v5.ppsp = (LPCPROPSHEETPAGEW)&v6;
    v5.hInstance = g_hinst;
    v5.pfnCallback = (PFNPROPSHEETCALLBACK)lambda_9ef86feaf5e20a3725b779d79d02ea39_::_lambda_invoker_cdecl_;
    v5.dwFlags = 33554688;
    v5.hwndParent = GlobalFolderOptionsStubWindow;
    v5.pszCaption = (LPCWSTR)30272;
    v5.nStartPage = v1;
    AddPropSheetCLSID(&CLSID_ShellFldSetExt, &v5);
    AddPropSheetCLSID(&CLSID_FileTypes, &v5);
    PropertySheetW(&v5);
  }
  DestroyWindow(GlobalFolderOptionsStubWindow);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, (__int64)&ShellTask_Options_SetupAndRunPropertySheetThread_Stop);
  return 0LL;
}
