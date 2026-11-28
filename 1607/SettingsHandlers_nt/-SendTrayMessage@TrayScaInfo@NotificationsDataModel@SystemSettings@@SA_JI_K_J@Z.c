/*
 * XREFs of ?SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z @ 0x1800F0B3C
 * Callers:
 *     ?InitializeIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800F01AC (-InitializeIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAXXZ.c)
 *     ?SetTrayScaIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800F0CF8 (-SetTrayScaIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::SendTrayMessage(
        __int64 a1,
        __int64 a2,
        LPARAM a3)
{
  __int64 v4; // rbx
  HWND Window; // rax

  v4 = 0LL;
  Window = FindWindowExW(0LL, 0LL, L"Shell_TrayWnd", 0LL);
  if ( Window )
    return SendMessageW(Window, 0x4Au, 0LL, a3);
  return v4;
}
