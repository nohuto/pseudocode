/*
 * XREFs of ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802B590C
 * Callers:
 *     CPL_Open @ 0x1802B6DA4 (CPL_Open.c)
 *     Control_RunDLLAsUserW @ 0x1802B6F00 (Control_RunDLLAsUserW.c)
 *     Control_RunDLLNoFallback @ 0x1802B6F30 (Control_RunDLLNoFallback.c)
 *     Control_RunDLLW @ 0x1802B6F60 (Control_RunDLLW.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x18008E300 (SHIsCurrentThreadOnUserDesktop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18013AD9C (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x18013B280 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHIsCurrentAppElevated @ 0x1802636B0 (SHIsCurrentAppElevated.c)
 *     ?CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z @ 0x1802B54D8 (-CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x1802B5674 (-CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z.c)
 *     ?CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802B5888 (-CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z @ 0x1802B5E60 (-CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z.c)
 *     ?GetModuleTargetArchitecture@@YAKPEBG@Z @ 0x1802B5F3C (-GetModuleTargetArchitecture@@YAKPEBG@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x1802B604C (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z @ 0x1802B64C8 (-_GetRunLevelForCPL@@YA-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z.c)
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x1802B6514 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 *     ?_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z @ 0x1802B68A8 (-_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x1802B690C (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     ?_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802B6AB4 (-_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnknown@@@Z @ 0x1802B6B24 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnkno.c)
 *     CPL_ParseCommandLine @ 0x18044EAFC (CPL_ParseCommandLine.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x1804F7E30 (SHInitLUAVirtualizationFromActCtx.c)
 */

__int64 __fastcall CPL_SwitchToOrLaunch(
        HWND a1,
        HINSTANCE a2,
        const unsigned __int16 *a3,
        int a4,
        char a5,
        unsigned int *a6,
        struct IUnknown *a7)
{
  int v8; // r15d
  __int64 v12; // rdx
  unsigned int v13; // ebx
  const WCHAR *FileNameW; // rsi
  enum ACTCTX_REQUESTED_RUN_LEVEL RunLevelForCPL; // eax
  struct CPLMODULE *v16; // r14
  __int64 v17; // r12
  PVOID ItemPtr; // r13
  int v19; // eax
  CHAR *cbMultiByte; // r9
  int v21; // eax
  BOOL v22; // eax
  const WCHAR *v23; // r8
  __int64 v24; // rax
  int v25; // ebx
  CHAR *v26; // r15
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  BOOL v29; // [rsp+48h] [rbp-B8h]
  HRESULT v30; // [rsp+4Ch] [rbp-B4h]
  struct CPLMODULE *v31; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v32[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v33[260]; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v34[524]; // [rsp+26Ch] [rbp+16Ch] BYREF
  LPCWCH lpWideCharStr; // [rsp+478h] [rbp+378h]
  _BYTE v36[2]; // [rsp+480h] [rbp+380h] BYREF
  ATOM v37; // [rsp+482h] [rbp+382h]
  int v38; // [rsp+490h] [rbp+390h]
  WCHAR pszMenu[264]; // [rsp+4A0h] [rbp+3A0h] BYREF
  WCHAR Filename[264]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v31 = 0LL;
  v8 = 0;
  v29 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    if ( SHIsCurrentThreadOnUserDesktop() )
      ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return 0LL;
  }
  v30 = SHCoInitialize();
  CPL_ParseCommandLine(v33, v12, v32, v34);
  v27 = 0;
  v13 = _VerifyAndLaunchControlPanelAppletIfLegacy(a1, (struct CPLEXECINFO *)v32, a4, &v27, a6, a7);
  v28 = v13;
  if ( v27 )
  {
    if ( !GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v13 = 0;
      goto LABEL_59;
    }
    FileNameW = PathFindFileNameW(Filename);
    if ( StrCmpICW(FileNameW, L"rundll32.exe") )
      v29 = StrCmpICW(FileNameW, L"RunLegacyCplElevated.exe") == 0;
    else
      v8 = 1;
    if ( (a5 & 4) != 0
      && GetModuleTargetArchitecture(v33) == 332
      && (unsigned int)CPL_RelaunchOppositeArchitecture(a3, a4, v8) )
    {
      v13 = 1;
      goto LABEL_59;
    }
    if ( !(unsigned int)CPL_Identify((struct CPLAPPLETID *)v36, v32, a1) )
      goto LABEL_59;
    if ( (a5 & 2) != 0 && (unsigned int)_SwitchToControlPanelWindowAlreadyShowing(a1, (struct CPLAPPLETID *)v36) )
    {
      v13 = 1;
LABEL_57:
      CPL_UnIdentify((struct CPLAPPLETID *)v36);
      goto LABEL_59;
    }
    if ( (a5 & 1) == 0 )
      goto LABEL_57;
    v27 = 0;
    if ( (int)SHIsCurrentAppElevated(&v27) < 0 )
      goto LABEL_57;
    if ( !v27 )
    {
      if ( !v8 )
      {
LABEL_24:
        v13 = 0;
        goto LABEL_57;
      }
      RunLevelForCPL = _GetRunLevelForCPL(v33);
      if ( RunLevelForCPL )
      {
        if ( RunLevelForCPL != ACTCTX_RUN_LEVEL_AS_INVOKER )
          goto LABEL_24;
      }
      else
      {
        if ( !(unsigned int)_HandleUnmarkedLegacyCPL(a1, (const struct CPLEXECINFO *)v32, a3, a4, &v28) )
        {
          v13 = v28;
          goto LABEL_57;
        }
        v13 = 0;
      }
    }
    if ( !(unsigned int)LoadAndFindApplet(&v31, 0LL, &v28, (const struct CPLEXECINFO *)v32, 1) )
      goto LABEL_57;
    v16 = v31;
    v17 = v28;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v31 + 70), v28);
    if ( (int)StringCchCopyW((char *)pszMenu, 260LL, *(char **)ItemPtr) >= 0 )
    {
      SHStripMneumonicW(pszMenu);
      if ( v37 )
      {
        if ( !(_DWORD)v17 )
          v38 |= 1u;
      }
      else
      {
        v38 |= 1u;
        v37 = GlobalAddAtomW(pszMenu);
        if ( !v37 )
          goto LABEL_56;
      }
      v19 = CPL_SetWindowProps(a1, (struct CPLAPPLETID *)v36);
      cbMultiByte = 0LL;
      if ( v19 )
      {
        if ( a1 )
        {
          _SetIconToCPLStubWindow(a1, v16, (struct CPLITEM *)ItemPtr, pszMenu);
          cbMultiByte = 0LL;
        }
        if ( v8 )
        {
          v21 = SHInitLUAVirtualizationFromActCtx(*((HANDLE *)v16 + 72));
          cbMultiByte = 0LL;
          if ( !v21 )
          {
            v22 = SHIsCurrentThreadOnUserDesktop();
            LODWORD(cbMultiByte) = 0;
            if ( v22 )
            {
              ShellMessageBoxW(
                g_hinst,
                a1,
                (LPCWSTR)0x2453,
                (LPCWSTR)0x1041,
                0x30u,
                (char *)v16 + 32,
                L"requestedRunLevel",
                0);
LABEL_52:
              LODWORD(cbMultiByte) = 0;
            }
LABEL_53:
            if ( v38 != (_DWORD)cbMultiByte )
              RemovePropW(a1, L"CPLFlags");
            RemovePropW(a1, L"AppletName");
            RemovePropW(a1, L"CPLName");
            goto LABEL_56;
          }
        }
        v23 = lpWideCharStr;
        if ( lpWideCharStr )
        {
          v24 = CPL_CallEntry((HANDLE *)v16, a1, 0xAu, v17, (__int64)lpWideCharStr);
          v23 = lpWideCharStr;
          cbMultiByte = 0LL;
          v13 = v24 != 0;
        }
        if ( v8 || v29 )
        {
          _ResetWindowsVersionOnProcessBlock(v16);
          v23 = lpWideCharStr;
        }
        if ( v23 )
        {
          if ( v13 )
            goto LABEL_53;
          v25 = WideCharToMultiByte(0, 0x400u, v23, -1, cbMultiByte, (int)cbMultiByte, cbMultiByte, (LPBOOL)cbMultiByte);
          v26 = (CHAR *)LocalAlloc(0x40u, v25);
          if ( !v26 )
          {
LABEL_51:
            CPL_CallEntry((HANDLE *)v16, a1, 5u, v17, *((_QWORD *)ItemPtr + 3));
            v13 = 1;
            goto LABEL_52;
          }
          WideCharToMultiByte(0, 0x400u, lpWideCharStr, -1, v26, v25, 0LL, 0LL);
          v13 = CPL_CallEntry((HANDLE *)v16, a1, 9u, v17, (__int64)v26) != 0;
          LocalFree(v26);
          LODWORD(cbMultiByte) = 0;
        }
        if ( v13 )
          goto LABEL_53;
        goto LABEL_51;
      }
    }
LABEL_56:
    CPL_ReleaseModuleReference(v16);
    goto LABEL_57;
  }
LABEL_59:
  if ( !v30 )
    CoUninitialize();
  return v13;
}
