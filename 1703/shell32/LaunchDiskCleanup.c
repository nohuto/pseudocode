/*
 * XREFs of LaunchDiskCleanup @ 0x18020342C
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B366C (-_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802019BC (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180267A00 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180268350 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x1803729A8 (-_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ.c)
 * Callees:
 *     ShellExecuteExW @ 0x180023500 (ShellExecuteExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B4214 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     PathSeperateArgs @ 0x1801EAFD0 (PathSeperateArgs.c)
 *     GetDiskCleanupPath @ 0x1802033C4 (GetDiskCleanupPath.c)
 */

int __fastcall LaunchDiskCleanup(__int64 a1, int a2, char a3)
{
  int result; // eax
  int v6; // eax
  __int64 v7; // rcx
  WCHAR *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  WCHAR *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  char *v14; // r10
  WCHAR v15; // dx
  __int64 v16; // rcx
  WCHAR *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  char *v22; // r10
  WCHAR v23; // dx
  HANDLE hProcess; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-6B8h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-648h] BYREF
  unsigned __int16 v27[264]; // [rsp+2B0h] [rbp-438h] BYREF
  char v28[528]; // [rsp+4C0h] [rbp-228h] BYREF

  result = GetDiskCleanupPath(v27, 260);
  if ( !result )
    return result;
  v6 = StringCchPrintfW(sz, 260LL, v27, (unsigned int)(a2 + 65));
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
    v9 = -2147024809;
    if ( v7 )
    {
      v9 = 0;
      v10 = 260 - v7;
    }
    else
    {
      v10 = 0LL;
    }
    if ( v9 < 0 )
      return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
    v11 = &sz[v10];
    v6 = 0;
    v12 = 260 - v10;
    if ( v10 != 260 )
    {
      v13 = 2147483646LL;
      v14 = (char *)((char *)L" /LOWDISK" - (char *)v11);
      while ( v13 )
      {
        v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
        if ( !v15 )
          break;
        *v11 = v15;
        --v13;
        ++v11;
        if ( !--v12 )
          goto LABEL_34;
      }
      if ( v12 )
        goto LABEL_35;
    }
LABEL_34:
    --v11;
    v6 = -2147024774;
LABEL_35:
    *v11 = 0;
    goto LABEL_36;
  }
  if ( (a3 & 4) != 0 )
  {
    v16 = 260LL;
    v17 = sz;
    do
    {
      if ( !*v17 )
        break;
      ++v17;
      --v16;
    }
    while ( v16 );
    v18 = -2147024809;
    if ( v16 )
    {
      v18 = 0;
      v19 = 260 - v16;
    }
    else
    {
      v19 = 0LL;
    }
    if ( v18 < 0 )
      return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
    v11 = &sz[v19];
    v6 = 0;
    v20 = 260 - v19;
    if ( v19 != 260 )
    {
      v21 = 2147483646LL;
      v22 = (char *)((char *)L" /VERYLOWDISK" - (char *)v11);
      while ( v21 )
      {
        v23 = *(WCHAR *)((char *)v11 + (_QWORD)v22);
        if ( !v23 )
          break;
        *v11 = v23;
        --v21;
        ++v11;
        if ( !--v20 )
          goto LABEL_34;
      }
      if ( v20 )
        goto LABEL_35;
    }
    goto LABEL_34;
  }
LABEL_36:
  if ( v6 < 0 )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  if ( (int)PathSeperateArgs(sz, v28, 0x104u, 0LL) < 0 )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1088;
  pExecInfo.lpFile = sz;
  pExecInfo.hwnd = 0LL;
  pExecInfo.lpVerb = 0LL;
  pExecInfo.lpParameters = (LPCWSTR)v28;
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
      SHProcessMessagesUntilEvent((HWND)pExecInfo.hProcess, pExecInfo.hProcess, 0xFFFFFFFF);
      hProcess = pExecInfo.hProcess;
    }
    return CloseHandle(hProcess);
  }
  return result;
}
