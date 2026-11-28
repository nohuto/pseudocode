/*
 * XREFs of ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z @ 0x180443188
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045075C (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18021B7DC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

void __fastcall CDesktopIconPropSheetPage::OnNotify(
        CDesktopIconPropSheetPage *this,
        HWND a2,
        __int64 a3,
        struct tagNMHDR *a4)
{
  BOOL v7; // esi
  HWND DlgItem; // rax
  HWND v9; // rax
  HWND v10; // rax
  UINT v11; // eax

  if ( a3 == 30068 && a4->code == -101 )
  {
    v7 = 0;
    *((_DWORD *)this + 1343) = 0;
    while ( !(unsigned int)SendMessageW(*((HWND *)this + 659), 0x102Cu, *((int *)this + 1343), 2LL) )
    {
      if ( ++*((_DWORD *)this + 1343) >= 5u )
        goto LABEL_8;
    }
    v7 = 1;
LABEL_8:
    if ( *((_DWORD *)this + 1343) >= 5u )
      *((_DWORD *)this + 1343) = -1;
    DlgItem = GetDlgItem(a2, 30070);
    EnableWindow(DlgItem, v7);
    v9 = GetDlgItem(a2, 30071);
    EnableWindow(v9, v7);
  }
  if ( a4->code == -202 )
  {
    v10 = GetDlgItem(a2, 30072);
    if ( IsWindowVisible(v10) )
    {
      if ( *((_DWORD *)this + 1341) )
      {
        v11 = IsDlgButtonChecked(a2, 30072);
        SHRegSetBOOL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
          L"ThemeChangesDesktopIcons",
          v11 != 0);
        *((_DWORD *)this + 1341) = 0;
      }
    }
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"WindowsThemeElement");
  }
}
