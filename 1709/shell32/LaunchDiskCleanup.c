/*
 * XREFs of LaunchDiskCleanup @ 0x1802043DC
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B3CB0 (-_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x180202704 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802648B0 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180265200 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x180370D40 (-_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ.c)
 * Callees:
 *     ShellExecuteExW @ 0x180025B20 (ShellExecuteExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18007CF98 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     PathSeperateArgs @ 0x1801EC2B0 (PathSeperateArgs.c)
 *     GetDiskCleanupPath @ 0x180204374 (GetDiskCleanupPath.c)
 */

int __fastcall LaunchDiskCleanup(__int64 a1, int a2, char a3)
{
  int result; // eax
  int v6; // eax
  __int64 v7; // rcx
  WCHAR *v8; // rax
  __int64 v9; // r8
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  char *v13; // r10
  WCHAR v14; // r8
  __int64 v15; // rcx
  WCHAR *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r9
  char *v20; // r10
  WCHAR v21; // r8
  HANDLE hProcess; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-6B8h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-648h] BYREF
  unsigned __int16 v25[264]; // [rsp+2B0h] [rbp-438h] BYREF
  char v26[528]; // [rsp+4C0h] [rbp-228h] BYREF

  result = GetDiskCleanupPath(v25, 260);
  if ( !result )
    return result;
  v6 = StringCchPrintfW(sz, 260LL, v25, (unsigned int)(a2 + 65));
  if ( v6 < 0 )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  if ( (a3 & 2) != 0 )
  {
    v7 = 260LL;
    v8 = sz;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v6 = -2147024809;
    if ( v7 )
    {
      v6 = 0;
      v9 = 260 - v7;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v7 )
    {
      v10 = &sz[v9];
      v6 = 0;
      v11 = 260 - v9;
      if ( v9 != 260 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L" /LOWDISK" - (char *)v10);
        while ( v12 )
        {
          v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          if ( !--v11 )
            goto LABEL_34;
        }
        if ( v11 )
          goto LABEL_35;
      }
      goto LABEL_34;
    }
  }
  else if ( (a3 & 4) != 0 )
  {
    v15 = 260LL;
    v16 = sz;
    do
    {
      if ( !*v16 )
        break;
      ++v16;
      --v15;
    }
    while ( v15 );
    v6 = -2147024809;
    if ( v15 )
    {
      v6 = 0;
      v17 = 260 - v15;
    }
    else
    {
      v17 = 0LL;
    }
    if ( v15 )
    {
      v10 = &sz[v17];
      v6 = 0;
      v18 = 260 - v17;
      if ( v17 != 260 )
      {
        v19 = 2147483646LL;
        v20 = (char *)((char *)L" /VERYLOWDISK" - (char *)v10);
        while ( v19 )
        {
          v21 = *(WCHAR *)((char *)v10 + (_QWORD)v20);
          if ( !v21 )
            break;
          *v10 = v21;
          --v19;
          ++v10;
          if ( !--v18 )
            goto LABEL_34;
        }
        if ( v18 )
          goto LABEL_35;
      }
LABEL_34:
      --v10;
      v6 = -2147024774;
LABEL_35:
      *v10 = 0;
    }
  }
  if ( v6 < 0 )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  if ( (int)PathSeperateArgs(sz, v26, 0x104u, 0LL) < 0 )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1088;
  pExecInfo.lpFile = sz;
  pExecInfo.hwnd = 0LL;
  pExecInfo.lpVerb = 0LL;
  pExecInfo.lpParameters = (LPCWSTR)v26;
  pExecInfo.lpDirectory = 0LL;
  pExecInfo.nShow = 1;
  memset_0(&pExecInfo.hInstApp, 0, 0x38uLL);
  result = ShellExecuteExW(&pExecInfo);
  if ( !result )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  hProcess = pExecInfo.hProcess;
  if ( pExecInfo.hProcess )
  {
    if ( (a3 & 8) != 0 )
    {
      SHProcessMessagesUntilEvent(0LL, pExecInfo.hProcess, 0xFFFFFFFF);
      hProcess = pExecInfo.hProcess;
    }
    return CloseHandle(hProcess);
  }
  return result;
}
