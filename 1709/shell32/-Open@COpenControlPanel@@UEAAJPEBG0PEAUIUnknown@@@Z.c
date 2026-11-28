/*
 * XREFs of ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800EA620
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800EA620 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x180271460 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 * Callees:
 *     ShellExecuteExW @ 0x180025B20 (ShellExecuteExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180082E58 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008B73C (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800E1BDC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1800EA4E0 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800EA620 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800EF1B4 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     CPL_Open @ 0x180206BE0 (CPL_Open.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x180271E84 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::Open(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char *a3,
        struct IUnknown *a4)
{
  COpenControlPanel *v4; // rbx
  int Error; // edi
  __int64 v7; // r8
  unsigned int v8; // r9d
  const WCHAR *v9; // rax
  WCHAR *v10; // rbx
  __int64 v12; // r8
  __int64 v13; // rax
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  HMONITOR v18; // rax
  signed int LastError; // eax
  __int64 v20; // rax
  WCHAR *v21; // rcx
  __int64 v22; // rdx
  WCHAR *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  char *v26; // r9
  WCHAR v27; // dx
  const WCHAR *ArgsW; // rax
  HMONITOR v29; // rax
  const WCHAR *v30; // rax
  const WCHAR *v31; // rcx
  const unsigned __int16 *v32; // r8
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  bool v34; // [rsp+40h] [rbp-C0h] BYREF
  bool v35; // [rsp+41h] [rbp-BFh] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h]
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-A8h] BYREF
  HWND phwnd[2]; // [rsp+60h] [rbp-A0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v41[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[784]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v4 = this;
  ppv = this;
  punk = a4;
  lpString1 = a2;
  Error = -2147467259;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    GetWindowFromSite(punk, (HWND *)&lpString1);
    v12 = 9729LL;
    goto LABEL_26;
  }
  if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
    _Fire_CommandHandlerInvokeTelemetry(13586, 0, v7, 2, 0LL, *((_QWORD *)v4 - 13), 0);
  Error = COpenControlPanel::_GetPathWithLegacyCheck(
            (COpenControlPanel *)((char *)v4 - 112),
            (unsigned __int16 *)lpString1,
            (char *)v41,
            v8,
            a3 != 0LL,
            &v35,
            &v34);
  if ( Error >= 0 )
  {
    if ( v41[0] != 58 || v41[1] != 58 )
    {
      if ( v35 )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW(v41, pszPath, 780LL) )
        {
          Error = 0;
        }
        else
        {
          LastError = GetLastError();
          Error = LastError;
          if ( LastError > 0 )
            Error = (unsigned __int16)LastError | 0x80070000;
          if ( Error < 0 )
            goto LABEL_87;
        }
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        GetWindowFromSite(punk, (HWND *)&ppv);
        pExecInfo.hwnd = (HWND)ppv;
        pExecInfo.lpFile = pszPath;
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 67109120;
        if ( v34 && a3 )
        {
          v20 = 780LL;
          v21 = pszPath;
          do
          {
            if ( !*v21 )
              break;
            ++v21;
            --v20;
          }
          while ( v20 );
          Error = -2147024809;
          if ( v20 )
          {
            Error = 0;
            v22 = 780 - v20;
          }
          else
          {
            v22 = 0LL;
          }
          if ( v20 )
          {
            v23 = &pszPath[v22];
            Error = 0;
            v24 = 780 - v22;
            if ( v22 == 780 )
              goto LABEL_62;
            v25 = 2147483646LL;
            v26 = (char *)((char *)L" ," - (char *)v23);
            while ( v25 )
            {
              v27 = *(WCHAR *)((char *)v23 + (_QWORD)v26);
              if ( !v27 )
                break;
              *v23 = v27;
              --v25;
              ++v23;
              if ( !--v24 )
                goto LABEL_62;
            }
            if ( !v24 )
            {
LABEL_62:
              --v23;
              Error = -2147024774;
            }
            *v23 = 0;
          }
          if ( Error < 0 )
            goto LABEL_87;
          Error = StringCchCatW(pszPath, 780LL, a3);
        }
        if ( Error < 0 )
          goto LABEL_87;
        ArgsW = PathGetArgsW(pszPath);
        Error = 0;
        if ( ArgsW && *ArgsW )
        {
          pExecInfo.lpParameters = ArgsW;
          *((_WORD *)ArgsW - 1) = 0;
        }
        if ( (*((_BYTE *)v4 - 68) & 8) != 0 )
        {
          v29 = MonitorFromPoint(*(POINT *)((char *)v4 - 60), 0);
          pExecInfo.fMask |= 0x200000u;
          pExecInfo.hIcon = v29;
        }
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_87;
        }
        if ( !v34 || !*((_BYTE *)v4 + 572) )
          goto LABEL_21;
      }
      else
      {
        v30 = &pszStart;
        if ( a3 )
        {
          v31 = (const WCHAR *)a3;
          if ( *(_WORD *)a3 )
            v30 = L",";
        }
        else
        {
          v31 = &pszStart;
        }
        Error = StringCchPrintfW(pszPath, 780LL, L"%s%s%s", v41, v30, v31);
        if ( Error < 0 )
          goto LABEL_87;
        GetWindowFromSite(punk, (HWND *)&ppv);
        Error = -2147467259;
        if ( (unsigned int)CPL_Open(pszPath) )
          Error = 0;
        if ( !*((_BYTE *)v4 + 572) )
          goto LABEL_21;
        if ( Error < 0 )
          goto LABEL_87;
      }
      COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)v4 - 112), 0LL, 1);
LABEL_21:
      if ( Error >= 0 )
        return (unsigned int)Error;
      goto LABEL_87;
    }
    if ( a3 && *(_WORD *)a3 )
    {
      v9 = L",";
      if ( *(_WORD *)a3 != 63 )
        v9 = L"\\";
    }
    else
    {
      v9 = &pszStart;
    }
    Error = StringCchPrintfW(pszPath, 780LL, L"%s%s", v41, v9);
    if ( Error < 0 )
      goto LABEL_87;
    v10 = 0LL;
    phwnd[0] = 0LL;
    if ( a3 )
    {
      v13 = -1LL;
      do
        v14 = *(_WORD *)&a3[2 * v13++ + 2] == 0;
      while ( !v14 );
      v15 = -1LL;
      do
        v14 = pszPath[++v15] == 0;
      while ( !v14 );
      v16 = v13 + v15;
      Error = _AllocStringWorker<CTCoAllocPolicy>(
                v15,
                (__int64)pszPath,
                pszPath,
                v13 + v15 + 1,
                bIgnoreCase,
                (char **)phwnd);
      if ( Error < 0 )
      {
        v10 = (WCHAR *)phwnd[0];
        goto LABEL_20;
      }
      v17 = v16 + 1;
      v10 = (WCHAR *)phwnd[0];
      Error = StringCchCatW((unsigned __int16 *)phwnd[0], v17, a3);
    }
    if ( Error >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      GetWindowFromSite(punk, phwnd);
      pExecInfo.hwnd = phwnd[0];
      pExecInfo.nShow = 1;
      pExecInfo.fMask = 67109120;
      if ( a3 )
        pExecInfo.lpFile = v10;
      else
        pExecInfo.lpFile = pszPath;
      if ( (*((char *)ppv - 68) & 8) != 0 )
      {
        v18 = MonitorFromPoint(*(POINT *)((char *)ppv - 60), 0);
        pExecInfo.fMask |= 0x200000u;
        pExecInfo.hIcon = v18;
      }
      if ( ShellExecuteExW(&pExecInfo) )
      {
        Error = 0;
        goto LABEL_18;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_18:
        if ( *((_BYTE *)ppv + 572) )
          COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)ppv - 112), (const unsigned __int16 *)a3, 0);
      }
    }
LABEL_20:
    CoTaskMemFree(v10);
    v4 = (COpenControlPanel *)ppv;
    goto LABEL_21;
  }
LABEL_87:
  if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Personalization", -1, 1) == 2
    && !IsPersonalizationFeatureAvailable() )
  {
    if ( !a3 || CompareStringOrdinal((LPCWCH)a3, -1, L"pageColorization", -1, 1) == 2 )
    {
      v32 = L"WindowColor";
      return (unsigned int)COpenControlPanel::Open(v4, L"Microsoft.Display", v32, punk);
    }
    if ( CompareStringOrdinal((LPCWCH)a3, -1, L"pageWallpaper", -1, 1) == 2 )
    {
      v32 = L"DesktopBackground";
      return (unsigned int)COpenControlPanel::Open(v4, L"Microsoft.Display", v32, punk);
    }
    GetWindowFromSite(punk, (HWND *)&lpString1);
    v12 = 9737LL;
LABEL_26:
    ShellMessageBoxW(g_hinst, (HWND)lpString1, (LPCWSTR)v12, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)Error;
  }
  if ( (unsigned int)IsOS_OS_WOW6432() )
  {
    Error = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x80004u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(LPVOID, LPCWCH, char *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                lpString1,
                a3,
                0LL);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Error;
}
