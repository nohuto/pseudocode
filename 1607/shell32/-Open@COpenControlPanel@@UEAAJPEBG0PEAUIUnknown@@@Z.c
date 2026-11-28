/*
 * XREFs of ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180095FA0
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180095FA0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x18031FA10 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180051D98 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180071560 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008F9FC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x180095ED0 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180095FA0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180131928 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     CPL_Open @ 0x1802B6DA4 (CPL_Open.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x1803204B8 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::Open(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  COpenControlPanel *v4; // rbx
  signed int Error; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  const WCHAR *v9; // rax
  void *v10; // rbx
  WCHAR *v11; // rax
  __int64 v12; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  HMONITOR v19; // rax
  bool v20; // sf
  const WCHAR *ArgsW; // rax
  HMONITOR v22; // rax
  __int64 v23; // rcx
  const WCHAR *v24; // rax
  const WCHAR *v25; // rcx
  const unsigned __int16 *v26; // r8
  bool *p_ppv; // [rsp+28h] [rbp-D8h]
  bool v28; // [rsp+40h] [rbp-C0h] BYREF
  bool v29; // [rsp+41h] [rbp-BFh] BYREF
  COpenControlPanel *v30; // [rsp+48h] [rbp-B8h]
  IUnknown *punk; // [rsp+50h] [rbp-B0h]
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPCWCH lpString1[2]; // [rsp+60h] [rbp-A0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v35[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[784]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v4 = this;
  v30 = this;
  punk = a4;
  lpString1[0] = a2;
  Error = -2147467259;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    GetWindowFromSite(punk, (HWND *)lpString1);
    v14 = 9729LL;
    goto LABEL_24;
  }
  if ( CompareStringOrdinal(lpString1[0], -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
    _Fire_CommandHandlerInvokeTelemetry(13586, 0, v7, 2, 0LL, *((IUnknown **)v4 - 13), 0);
  Error = COpenControlPanel::_GetPathWithLegacyCheck(
            (COpenControlPanel *)((char *)v4 - 112),
            (unsigned __int16 *)lpString1[0],
            v35,
            v8,
            a3 != 0LL,
            &v29,
            &v28);
  if ( Error >= 0 )
  {
    if ( v35[0] == 58 && v35[1] == 58 )
    {
      if ( a3 && *a3 )
      {
        v9 = L",";
        if ( *a3 != 63 )
          v9 = L"\\";
      }
      else
      {
        v9 = &::pszPath;
      }
      Error = StringCchPrintfW(pszPath, 0x30CuLL, L"%s%s", v35, v9);
      if ( Error < 0 )
        goto LABEL_66;
      ppv = 0LL;
      v10 = 0LL;
      if ( a3 )
      {
        v15 = -1LL;
        v16 = -1LL;
        do
          ++v16;
        while ( a3[v16] );
        do
          ++v15;
        while ( pszPath[v15] );
        v17 = v16 + v15;
        p_ppv = (bool *)&ppv;
        Error = _AllocStringWorker<CTCoAllocPolicy>(v16, 0, (unsigned int)pszPath, (int)v16 + (int)v15 + 1);
        if ( Error < 0 )
        {
          v10 = ppv;
LABEL_19:
          CoTaskMemFree(v10);
          v4 = v30;
          goto LABEL_20;
        }
        v18 = v17 + 1;
        v10 = ppv;
        Error = StringCchCatW((unsigned __int16 *)ppv, v18, a3);
      }
      if ( Error >= 0 )
      {
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        GetWindowFromSite(punk, (HWND *)&ppv);
        Error = 0;
        pExecInfo.hwnd = (HWND)ppv;
        v11 = pszPath;
        pExecInfo.nShow = 1;
        if ( a3 )
          v11 = (WCHAR *)v10;
        pExecInfo.fMask = 67109120;
        pExecInfo.lpFile = v11;
        if ( (*((_BYTE *)v30 - 68) & 8) != 0 )
        {
          v19 = MonitorFromPoint(*(POINT *)((char *)v30 - 60), 0);
          pExecInfo.fMask |= 0x200000u;
          pExecInfo.hIcon = v19;
        }
        if ( ShellExecuteExW(&pExecInfo) || (Error = ResultFromKnownLastError(v12), Error >= 0) )
        {
          if ( *((_BYTE *)v30 + 572) )
            COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)v30 - 112), a3, 0);
        }
      }
      goto LABEL_19;
    }
    if ( !v29 )
    {
      v24 = &::pszPath;
      v25 = &::pszPath;
      if ( a3 )
      {
        v25 = a3;
        if ( *a3 )
          v24 = L",";
      }
      Error = StringCchPrintfW(pszPath, 0x30CuLL, L"%s%s%s", v35, v24, v25);
      if ( Error < 0 )
        goto LABEL_66;
      GetWindowFromSite(punk, (HWND *)&ppv);
      Error = (unsigned int)CPL_Open(pszPath) == 0 ? 0x80004005 : 0;
      if ( !*((_BYTE *)v4 + 572) )
        goto LABEL_20;
      if ( Error < 0 )
        goto LABEL_66;
LABEL_64:
      COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)v4 - 112), 0LL, 1);
LABEL_20:
      if ( Error >= 0 )
        return (unsigned int)Error;
      goto LABEL_66;
    }
    if ( (unsigned int)SHExpandEnvironmentStringsW(v35, pszPath, 780LL) )
    {
      Error = 0;
    }
    else
    {
      Error = GetLastError();
      v20 = Error < 0;
      if ( Error > 0 )
      {
        Error = (unsigned __int16)Error | 0x80070000;
        v20 = Error < 0;
      }
      if ( v20 )
        goto LABEL_65;
    }
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    GetWindowFromSite(punk, (HWND *)&ppv);
    pExecInfo.hwnd = (HWND)ppv;
    pExecInfo.lpFile = pszPath;
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 67109120;
    if ( v28 && a3 )
    {
      Error = StringCchCatW(pszPath, 0x30CuLL, L" ,");
      if ( Error < 0 )
        goto LABEL_65;
      Error = StringCchCatW(pszPath, 0x30CuLL, a3);
    }
    if ( Error >= 0 )
    {
      ArgsW = PathGetArgsW(pszPath);
      Error = 0;
      if ( ArgsW && *ArgsW )
      {
        pExecInfo.lpParameters = ArgsW;
        *((_WORD *)ArgsW - 1) = 0;
      }
      v4 = v30;
      if ( (*((_BYTE *)v30 - 68) & 8) != 0 )
      {
        v22 = MonitorFromPoint(*(POINT *)((char *)v30 - 60), 0);
        pExecInfo.fMask |= 0x200000u;
        pExecInfo.hIcon = v22;
      }
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        Error = ResultFromKnownLastError(v23);
        if ( Error < 0 )
          goto LABEL_66;
      }
      if ( !v28 || !*((_BYTE *)v4 + 572) )
        goto LABEL_20;
      goto LABEL_64;
    }
LABEL_65:
    v4 = v30;
  }
LABEL_66:
  if ( CompareStringOrdinal(lpString1[0], -1, L"Microsoft.Personalization", -1, 1) == 2
    && !IsPersonalizationFeatureAvailable() )
  {
    if ( !a3 || CompareStringOrdinal(a3, -1, L"pageColorization", -1, 1) == 2 )
    {
      v26 = L"WindowColor";
      return (unsigned int)COpenControlPanel::Open(v4, L"Microsoft.Display", v26, punk);
    }
    if ( CompareStringOrdinal(a3, -1, L"pageWallpaper", -1, 1) == 2 )
    {
      v26 = L"DesktopBackground";
      return (unsigned int)COpenControlPanel::Open(v4, L"Microsoft.Display", v26, punk);
    }
    GetWindowFromSite(punk, (HWND *)lpString1);
    v14 = 9737LL;
LABEL_24:
    ShellMessageBoxW(g_hinst, (HWND)lpString1[0], (LPCWSTR)v14, (LPCWSTR)0x2600, 0x10u, p_ppv);
    return (unsigned int)Error;
  }
  if ( Error < 0 )
  {
    if ( (unsigned int)IsOS_OS_WOW6432() )
    {
      Error = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x80004u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
      if ( Error >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, LPCWCH, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  lpString1[0],
                  a3,
                  0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)Error;
}
