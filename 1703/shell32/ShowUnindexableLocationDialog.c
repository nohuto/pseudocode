/*
 * XREFs of ShowUnindexableLocationDialog @ 0x1804646C0
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18045EE00 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     LibraryAddLocations @ 0x180463E18 (LibraryAddLocations.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x18045D5AC (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     TaskDialogIndirect @ 0x1804B3E8C (TaskDialogIndirect.c)
 */

int __fastcall ShowUnindexableLocationDialog(HWND a1, __int64 a2, struct IShellItem *a3, int a4)
{
  BOOL BoolValueFromHKCUHKLM; // esi
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  __int64 v11; // r8
  signed __int64 v12; // rcx
  _WORD *v13; // rdx
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 v16; // ax
  __int16 v17; // ax
  __int16 v18; // ax
  _WORD *v19; // rax
  HINSTANCE v20; // rcx
  int result; // eax
  int v22; // edi
  unsigned int v23; // [rsp+20h] [rbp-E0h]
  int pnButton[2]; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v27; // [rsp+E4h] [rbp-1Ch]
  int v28; // [rsp+ECh] [rbp-14h]
  __int64 v29; // [rsp+F0h] [rbp-10h]
  _BYTE v30[528]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[264]; // [rsp+310h] [rbp+210h] BYREF
  unsigned __int16 v32[264]; // [rsp+520h] [rbp+420h] BYREF
  unsigned __int16 v33[264]; // [rsp+730h] [rbp+630h] BYREF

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
        v11 = 260LL;
        v12 = (char *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78" - v30;
        v13 = v30;
        if ( v10 == 1 )
        {
          pTaskConfig.pszMainInstruction = (PCWSTR)34681;
          do
          {
            if ( v11 == -2147483386 )
              break;
            v15 = *(_WORD *)((char *)v13 + v12);
            if ( !v15 )
              break;
            *v13++ = v15;
            --v11;
          }
          while ( v11 );
        }
        else
        {
          pTaskConfig.pszMainInstruction = (PCWSTR)34694;
          do
          {
            if ( v11 == -2147483386 )
              break;
            v14 = *(_WORD *)((char *)v13 + v12);
            if ( !v14 )
              break;
            *v13++ = v14;
            --v11;
          }
          while ( v11 );
        }
      }
      else
      {
        LoadStringW(g_hinst, 0x8787u, Buffer, 260);
        pTaskConfig.pszMainInstruction = (PCWSTR)34701;
        v11 = 260LL;
        v13 = v30;
        do
        {
          if ( v11 == -2147483386 )
            break;
          v16 = *(_WORD *)((char *)v13 + (char *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78" - v30);
          if ( !v16 )
            break;
          *v13++ = v16;
          --v11;
        }
        while ( v11 );
      }
    }
    else
    {
      LoadStringW(g_hinst, 0x8785u, Buffer, 260);
      pTaskConfig.pszMainInstruction = (PCWSTR)34692;
      v11 = 260LL;
      v13 = v30;
      do
      {
        if ( v11 == -2147483386 )
          break;
        v17 = *(_WORD *)((char *)v13 + (char *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78" - v30);
        if ( !v17 )
          break;
        *v13++ = v17;
        --v11;
      }
      while ( v11 );
    }
  }
  else
  {
    LoadStringW(g_hinst, 0x877Bu, Buffer, 260);
    pTaskConfig.pszMainInstruction = (PCWSTR)34684;
    v11 = 260LL;
    v13 = v30;
    do
    {
      if ( v11 == -2147483386 )
        break;
      v18 = *(_WORD *)((char *)v13 + (char *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78" - v30);
      if ( !v18 )
        break;
      *v13++ = v18;
      --v11;
    }
    while ( v11 );
  }
  v19 = v13 - 1;
  if ( v11 )
    v19 = v13;
  *v19 = 0;
  StringCchPrintfW(v33, 260LL, L"<A HREF=\"\">%s</A>", Buffer);
  if ( BoolValueFromHKCUHKLM )
  {
    result = LoadCustomMessageForItem(v20, a3, 0x80028000, 0x877Du, v23, v32);
    if ( result >= 0 )
    {
      pTaskConfig.hInstance = g_hinst;
      v26 = 7;
      pTaskConfig.pszContent = v32;
      v27 = 34686LL;
      pTaskConfig.pszFooter = v33;
      v28 = 6;
      pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v26;
      pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
      pTaskConfig.lpCallbackData = (LONG_PTR)v30;
      v29 = 34687LL;
      pTaskConfig.hwndParent = a1;
      pTaskConfig.dwFlags = 25;
      pTaskConfig.pszWindowTitle = (PCWSTR)34674;
      pTaskConfig.cButtons = 2;
      pTaskConfig.nDefaultButton = 7;
      pnButton[0] = 2;
      result = TaskDialogIndirect(&pTaskConfig, pnButton, 0LL, 0LL);
      if ( result >= 0 )
      {
        if ( pnButton[0] == 7 )
        {
          return 1;
        }
        else if ( pnButton[0] == 2 )
        {
          return -2147023673;
        }
      }
    }
  }
  else
  {
    result = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a3->lpVtbl->GetDisplayName)(
               a3,
               2147647488LL,
               pnButton);
    if ( result >= 0 )
    {
      v22 = StringCchPrintfW(v32, 260LL, L"%s\n\n%s", *(_QWORD *)pnButton, v33);
      if ( v22 >= 0 )
      {
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.hwndParent = a1;
        pTaskConfig.pszContent = v32;
        pTaskConfig.dwFlags = 9;
        pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
        pTaskConfig.pszWindowTitle = (PCWSTR)34674;
        pTaskConfig.lpCallbackData = (LONG_PTR)v30;
        pTaskConfig.cButtons = 0;
        pTaskConfig.pButtons = 0LL;
        pTaskConfig.dwCommonButtons = 32;
        pTaskConfig.hMainIcon = (HICON)65534;
        v22 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
        if ( v22 >= 0 )
          v22 = 1;
      }
      CoTaskMemFree(*(LPVOID *)pnButton);
      return v22;
    }
  }
  return result;
}
