/*
 * XREFs of ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x18020595C
 * Callers:
 *     CPL_Open @ 0x180206BE0 (CPL_Open.c)
 *     Control_RunDLLAsUserW @ 0x180206D20 (Control_RunDLLAsUserW.c)
 *     Control_RunDLLNoFallback @ 0x180206D40 (Control_RunDLLNoFallback.c)
 *     Control_RunDLLW @ 0x180206D60 (Control_RunDLLW.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18002FFCC (-SHCoInitialize@@YAJXZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x180087C8C (SHIsCurrentThreadOnUserDesktop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800E13DC (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1800E1D34 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     SHIsCurrentAppElevated @ 0x1801FAA9C (SHIsCurrentAppElevated.c)
 *     ?CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z @ 0x18020553C (-CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x1802056CC (-CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z.c)
 *     ?CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802058DC (-CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z @ 0x180205E8C (-CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z.c)
 *     ?GetModuleTargetArchitecture@@YAKPEBG@Z @ 0x180205F5C (-GetModuleTargetArchitecture@@YAKPEBG@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x180206068 (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z @ 0x180206304 (-_GetRunLevelForCPL@@YA-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z.c)
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x18020634C (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 *     ?_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z @ 0x180206730 (-_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x18020678C (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     ?_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802068EC (-_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z @ 0x180206954 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z.c)
 *     CPL_ParseCommandLine @ 0x1803C07CC (CPL_ParseCommandLine.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x18047CE60 (SHInitLUAVirtualizationFromActCtx.c)
 */

__int64 __fastcall CPL_SwitchToOrLaunch(HWND a1, HINSTANCE a2, const unsigned __int16 *a3, int a4, char a5)
{
  int v6; // r15d
  __int64 v10; // rdx
  unsigned int v11; // ebx
  const WCHAR *FileNameW; // rsi
  enum ACTCTX_REQUESTED_RUN_LEVEL RunLevelForCPL; // eax
  struct CPLMODULE *v14; // r14
  __int64 v15; // r12
  PVOID ItemPtr; // r13
  int v17; // eax
  CHAR *cbMultiByte; // r9
  int v19; // eax
  BOOL v20; // eax
  const WCHAR *v21; // r8
  __int64 v22; // rax
  int v23; // ebx
  CHAR *v24; // r15
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  BOOL v27; // [rsp+48h] [rbp-B8h]
  HRESULT v28; // [rsp+4Ch] [rbp-B4h]
  struct CPLMODULE *v29; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v30[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v31[260]; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v32[524]; // [rsp+26Ch] [rbp+16Ch] BYREF
  LPCWCH lpWideCharStr; // [rsp+478h] [rbp+378h]
  _BYTE v34[2]; // [rsp+480h] [rbp+380h] BYREF
  ATOM v35; // [rsp+482h] [rbp+382h]
  int v36; // [rsp+490h] [rbp+390h]
  WCHAR pszMenu[264]; // [rsp+4A0h] [rbp+3A0h] BYREF
  WCHAR Filename[264]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v29 = 0LL;
  v6 = 0;
  v27 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    if ( SHIsCurrentThreadOnUserDesktop() )
      ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return 0LL;
  }
  v28 = SHCoInitialize();
  CPL_ParseCommandLine(v31, v10, v30, v32);
  v25 = 0;
  v11 = _VerifyAndLaunchControlPanelAppletIfLegacy(a1, (struct CPLEXECINFO *)v30, a4, &v25);
  v26 = v11;
  if ( v25 )
  {
    if ( !GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v11 = 0;
      goto LABEL_14;
    }
    FileNameW = PathFindFileNameW(Filename);
    if ( StrCmpICW(FileNameW, L"rundll32.exe") )
      v27 = StrCmpICW(FileNameW, L"RunLegacyCplElevated.exe") == 0;
    else
      v6 = 1;
    if ( (a5 & 4) != 0
      && GetModuleTargetArchitecture(v31) == 332
      && (unsigned int)CPL_RelaunchOppositeArchitecture(a3, a4, v6) )
    {
      v11 = 1;
      goto LABEL_14;
    }
    if ( !(unsigned int)CPL_Identify((struct CPLAPPLETID *)v34, v30, a1) )
      goto LABEL_14;
    if ( (a5 & 2) != 0 && (unsigned int)_SwitchToControlPanelWindowAlreadyShowing(a1, (struct CPLAPPLETID *)v34) )
    {
      v11 = 1;
LABEL_60:
      CPL_UnIdentify((struct CPLAPPLETID *)v34);
      goto LABEL_14;
    }
    if ( (a5 & 1) == 0 )
      goto LABEL_60;
    v25 = 0;
    if ( (int)SHIsCurrentAppElevated(&v25) < 0 )
      goto LABEL_60;
    if ( !v25 )
    {
      if ( !v6 )
      {
LABEL_27:
        v11 = 0;
        goto LABEL_60;
      }
      RunLevelForCPL = _GetRunLevelForCPL(v31);
      if ( RunLevelForCPL )
      {
        if ( RunLevelForCPL != ACTCTX_RUN_LEVEL_AS_INVOKER )
          goto LABEL_27;
      }
      else
      {
        if ( !(unsigned int)_HandleUnmarkedLegacyCPL(a1, (const struct CPLEXECINFO *)v30, a3, a4, &v26) )
        {
          v11 = v26;
          goto LABEL_60;
        }
        v11 = 0;
      }
    }
    if ( !(unsigned int)LoadAndFindApplet(&v29, 0LL, &v26, (const struct CPLEXECINFO *)v30, 1) )
      goto LABEL_60;
    v14 = v29;
    v15 = v26;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v29 + 70), v26);
    if ( (int)StringCchCopyW((char *)pszMenu, 260LL, *(char **)ItemPtr) >= 0 )
    {
      SHStripMneumonicW(pszMenu);
      if ( v35 )
      {
        if ( !(_DWORD)v15 )
          v36 |= 1u;
      }
      else
      {
        v36 |= 1u;
        v35 = GlobalAddAtomW(pszMenu);
        if ( !v35 )
          goto LABEL_59;
      }
      v17 = CPL_SetWindowProps(a1, (struct CPLAPPLETID *)v34);
      cbMultiByte = 0LL;
      if ( v17 )
      {
        if ( a1 )
        {
          _SetIconToCPLStubWindow(a1, v14, (struct CPLITEM *)ItemPtr, pszMenu);
          cbMultiByte = 0LL;
        }
        if ( v6 )
        {
          v19 = SHInitLUAVirtualizationFromActCtx(*((HANDLE *)v14 + 72));
          cbMultiByte = 0LL;
          if ( !v19 )
          {
            v20 = SHIsCurrentThreadOnUserDesktop();
            LODWORD(cbMultiByte) = 0;
            if ( v20 )
            {
              ShellMessageBoxW(
                g_hinst,
                a1,
                (LPCWSTR)0x2453,
                (LPCWSTR)0x1041,
                0x30u,
                (char *)v14 + 32,
                L"requestedRunLevel",
                0);
LABEL_55:
              LODWORD(cbMultiByte) = 0;
            }
LABEL_56:
            if ( v36 != (_DWORD)cbMultiByte )
              RemovePropW(a1, L"CPLFlags");
            RemovePropW(a1, L"AppletName");
            RemovePropW(a1, L"CPLName");
            goto LABEL_59;
          }
        }
        v21 = lpWideCharStr;
        if ( lpWideCharStr )
        {
          v22 = CPL_CallEntry((HANDLE *)v14, a1, 0xAu, v15, (__int64)lpWideCharStr);
          v21 = lpWideCharStr;
          cbMultiByte = 0LL;
          v11 = v22 != 0;
        }
        if ( v6 || v27 )
        {
          _ResetWindowsVersionOnProcessBlock(v14);
          v21 = lpWideCharStr;
        }
        if ( v21 )
        {
          if ( v11 )
            goto LABEL_56;
          v23 = WideCharToMultiByte(0, 0x400u, v21, -1, cbMultiByte, (int)cbMultiByte, cbMultiByte, (LPBOOL)cbMultiByte);
          v24 = (CHAR *)LocalAlloc(0x40u, v23);
          if ( !v24 )
          {
LABEL_54:
            CPL_CallEntry((HANDLE *)v14, a1, 5u, v15, *((_QWORD *)ItemPtr + 3));
            v11 = 1;
            goto LABEL_55;
          }
          WideCharToMultiByte(0, 0x400u, lpWideCharStr, -1, v24, v23, 0LL, 0LL);
          v11 = CPL_CallEntry((HANDLE *)v14, a1, 9u, v15, (__int64)v24) != 0;
          LocalFree(v24);
          LODWORD(cbMultiByte) = 0;
        }
        if ( v11 )
          goto LABEL_56;
        goto LABEL_54;
      }
    }
LABEL_59:
    CPL_ReleaseModuleReference(v14);
    goto LABEL_60;
  }
LABEL_14:
  if ( !v28 )
    CoUninitialize();
  return v11;
}
