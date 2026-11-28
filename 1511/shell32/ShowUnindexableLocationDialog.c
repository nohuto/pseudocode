/*
 * XREFs of ShowUnindexableLocationDialog @ 0x1804E0A9C
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804D9F30 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     LibraryAddLocations @ 0x1804E0068 (LibraryAddLocations.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     LoadCustomMessageForItem @ 0x1804FF238 (LoadCustomMessageForItem.c)
 *     TaskDialogIndirect @ 0x180565260 (TaskDialogIndirect.c)
 */

__int64 __fastcall ShowUnindexableLocationDialog(HWND a1, __int64 a2, __int64 a3, int a4)
{
  BOOL BoolValueFromHKCUHKLM; // r14d
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  __int64 v11; // rcx
  int CustomMessageForItem; // ebx
  HRESULT v13; // eax
  int pnButton[2]; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v18; // [rsp+E4h] [rbp-1Ch]
  int v19; // [rsp+ECh] [rbp-14h]
  __int64 v20; // [rsp+F0h] [rbp-10h]
  char v21[528]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[264]; // [rsp+310h] [rbp+210h] BYREF
  unsigned __int16 v23[264]; // [rsp+520h] [rbp+420h] BYREF
  unsigned __int16 v24[264]; // [rsp+730h] [rbp+630h] BYREF

  pTaskConfig.cbSize = 160;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"AllowNonIndexableLocations",
                            0);
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  v8 = a4 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      LoadStringW(g_hinst, 0x8787u, Buffer, 260);
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
          pTaskConfig.pszMainInstruction = (PCWSTR)34681;
        else
          pTaskConfig.pszMainInstruction = (PCWSTR)34694;
      }
      else
      {
        pTaskConfig.pszMainInstruction = (PCWSTR)34701;
      }
    }
    else
    {
      LoadStringW(g_hinst, 0x8785u, Buffer, 260);
      pTaskConfig.pszMainInstruction = (PCWSTR)34692;
    }
  }
  else
  {
    LoadStringW(g_hinst, 0x877Bu, Buffer, 260);
    pTaskConfig.pszMainInstruction = (PCWSTR)34684;
  }
  StringCchCopyW(v21, 260LL, (char *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
  StringCchPrintfW(v24, 260LL, L"<A HREF=\"\">%s</A>", Buffer);
  if ( BoolValueFromHKCUHKLM )
  {
    CustomMessageForItem = LoadCustomMessageForItem(v11, a3, 2147647488LL, 34685LL);
    if ( CustomMessageForItem >= 0 )
    {
      pTaskConfig.hInstance = g_hinst;
      v18 = 34686LL;
      v17 = 7;
      pTaskConfig.pszContent = v23;
      v19 = 6;
      pTaskConfig.pszFooter = v24;
      v20 = 34687LL;
      pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v17;
      pTaskConfig.hwndParent = a1;
      pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
      pTaskConfig.lpCallbackData = (LONG_PTR)v21;
      pTaskConfig.dwFlags = 25;
      pTaskConfig.pszWindowTitle = (PCWSTR)34674;
      pTaskConfig.cButtons = 2;
      pTaskConfig.nDefaultButton = 7;
      pnButton[0] = 2;
      CustomMessageForItem = TaskDialogIndirect(&pTaskConfig, pnButton, 0LL, 0LL);
      if ( CustomMessageForItem >= 0 )
      {
        if ( pnButton[0] == 7 )
        {
          return 1;
        }
        else if ( pnButton[0] == 2 )
        {
          return (unsigned int)-2147023673;
        }
      }
    }
  }
  else
  {
    CustomMessageForItem = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a3 + 40LL))(
                             a3,
                             2147647488LL,
                             pnButton);
    if ( CustomMessageForItem >= 0 )
    {
      CustomMessageForItem = StringCchPrintfW(v23, 260LL, L"%s\n\n%s", *(_QWORD *)pnButton, v24);
      if ( CustomMessageForItem >= 0 )
      {
        pTaskConfig.cButtons = 0;
        pTaskConfig.pButtons = 0LL;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.hwndParent = a1;
        pTaskConfig.pszContent = v23;
        pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
        pTaskConfig.lpCallbackData = (LONG_PTR)v21;
        pTaskConfig.dwFlags = 9;
        pTaskConfig.pszWindowTitle = (PCWSTR)34674;
        pTaskConfig.dwCommonButtons = 32;
        pTaskConfig.hMainIcon = (HICON)65534;
        v13 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
        if ( v13 >= 0 )
          v13 = 1;
        CustomMessageForItem = v13;
      }
      CoTaskMemFree(*(LPVOID *)pnButton);
    }
  }
  return (unsigned int)CustomMessageForItem;
}
