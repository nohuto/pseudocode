/*
 * XREFs of ShowUnindexableLocationDialog @ 0x1804E3674
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804DDBCC (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     LibraryAddLocations @ 0x1804E2D8C (LibraryAddLocations.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x1804DC1E4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     TaskDialogIndirect @ 0x180531178 (TaskDialogIndirect.c)
 */

__int64 __fastcall ShowUnindexableLocationDialog(HWND a1, __int64 a2, struct IShellItem *a3, int a4)
{
  BOOL BoolValueFromHKCUHKLM; // esi
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  HINSTANCE v11; // rcx
  int CustomMessageForItem; // edi
  HRESULT v13; // eax
  unsigned int v15; // [rsp+20h] [rbp-E0h]
  int pnButton[2]; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v19; // [rsp+E4h] [rbp-1Ch]
  int v20; // [rsp+ECh] [rbp-14h]
  __int64 v21; // [rsp+F0h] [rbp-10h]
  char v22[528]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[264]; // [rsp+310h] [rbp+210h] BYREF
  unsigned __int16 v24[264]; // [rsp+520h] [rbp+420h] BYREF
  unsigned __int16 v25[264]; // [rsp+730h] [rbp+630h] BYREF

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
      v10 = v9 - 1;
      if ( v10 )
      {
        LoadStringW(g_hinst, 0x8787u, Buffer, 260);
        if ( v10 == 1 )
          pTaskConfig.pszMainInstruction = (PCWSTR)34681;
        else
          pTaskConfig.pszMainInstruction = (PCWSTR)34694;
      }
      else
      {
        LoadStringW(g_hinst, 0x8787u, Buffer, 260);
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
  StringCchCopyW(v22, 260LL, (char *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
  StringCchPrintfW(v25, 260LL, L"<A HREF=\"\">%s</A>", Buffer);
  if ( BoolValueFromHKCUHKLM )
  {
    CustomMessageForItem = LoadCustomMessageForItem(v11, a3, 0x80028000, 0x877Du, v15, v24);
    if ( CustomMessageForItem >= 0 )
    {
      pTaskConfig.hInstance = g_hinst;
      v19 = 34686LL;
      v18 = 7;
      pTaskConfig.pszContent = v24;
      v20 = 6;
      pTaskConfig.pszFooter = v25;
      v21 = 34687LL;
      pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v18;
      pTaskConfig.hwndParent = a1;
      pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
      pTaskConfig.lpCallbackData = (LONG_PTR)v22;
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
    CustomMessageForItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a3->lpVtbl->GetDisplayName)(
                             a3,
                             2147647488LL,
                             pnButton);
    if ( CustomMessageForItem >= 0 )
    {
      CustomMessageForItem = StringCchPrintfW(v24, 260LL, L"%s\n\n%s", *(_QWORD *)pnButton, v25);
      if ( CustomMessageForItem >= 0 )
      {
        pTaskConfig.cButtons = 0;
        pTaskConfig.pButtons = 0LL;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.hwndParent = a1;
        pTaskConfig.pszContent = v24;
        pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
        pTaskConfig.lpCallbackData = (LONG_PTR)v22;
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
