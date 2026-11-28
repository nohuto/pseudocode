/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400246D0
 * Callers:
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400164B0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140023FBC (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400253F0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x140025E50 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140029518 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14003B114 (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z @ 0x14003B3BC (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z.c)
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14003B574 (-WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14003BD94 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 */

__int64 __fastcall WlAccessibilityOnLogon(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  BOOL v2; // r12d
  BOOL v3; // r15d
  int v4; // r13d
  __int64 v5; // rdi
  DWORD v6; // ebx
  unsigned int v7; // r8d
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  DWORD v10; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v12; // rbx
  unsigned __int32 v13; // eax
  CSession *v14; // r10
  __int64 v15; // rdx
  __int64 v16; // r9
  HANDLE v17; // rax
  __int64 v18; // rax
  unsigned int v19; // eax
  LSTATUS v20; // edi
  HANDLE v21; // rax
  unsigned int v22; // ebx
  CSession *v23; // rcx
  DWORD LastError; // eax
  BYTE *v25; // rax
  const wchar_t *v26; // rbx
  CSession *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned __int32 v30; // eax
  LSTATUS v31; // eax
  BYTE *v32; // rax
  const wchar_t *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // r9
  unsigned __int32 v36; // eax
  unsigned __int32 started; // eax
  __int64 v38; // rdx
  __int64 v39; // r9
  unsigned int v40; // eax
  HKEY v41; // rcx
  bool v42; // r8
  HKEY v43; // rcx
  void **phkResult; // [rsp+20h] [rbp-C8h]
  HKEY hKey; // [rsp+58h] [rbp-90h] BYREF
  HKEY v47; // [rsp+60h] [rbp-88h] BYREF
  HKEY v48; // [rsp+68h] [rbp-80h] BYREF
  HKEY v49; // [rsp+70h] [rbp-78h] BYREF
  BYTE *v50; // [rsp+78h] [rbp-70h] BYREF
  BYTE *v51; // [rsp+80h] [rbp-68h]
  BYTE *v52; // [rsp+88h] [rbp-60h] BYREF
  HKEY v53; // [rsp+90h] [rbp-58h] BYREF
  DWORD v54; // [rsp+98h] [rbp-50h]
  int v55; // [rsp+9Ch] [rbp-4Ch]
  BOOL v56; // [rsp+A0h] [rbp-48h]
  BOOL v57; // [rsp+A4h] [rbp-44h]
  LPCWSTR lpSubKey; // [rsp+A8h] [rbp-40h] BYREF
  DWORD cbData; // [rsp+F8h] [rbp+10h] BYREF
  DWORD lpcbData; // [rsp+100h] [rbp+18h] BYREF
  DWORD v61; // [rsp+108h] [rbp+20h] BYREF

  v53 = 0LL;
  v48 = 0LL;
  v47 = 0LL;
  hKey = 0LL;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = *((_QWORD *)a1 + 2);
  v6 = 0;
  v54 = 0;
  if ( *(_QWORD *)(v5 + 160) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids);
    }
    if ( !TerminateJobObject(*(HANDLE *)(v5 + 160), 0x42Bu) )
    {
      LastError = GetLastError();
      v6 = LastError;
      v54 = LastError;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids, LastError);
      }
    }
    CloseHandle(*(HANDLE *)(v5 + 160));
    *(_QWORD *)(v5 + 160) = 0LL;
  }
  if ( v6
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids, v6);
  }
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\OOBE",
         0,
         0xF003Fu,
         &hKey) )
  {
    v14 = WPP_GLOBAL_Control;
    goto LABEL_29;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids);
  }
  v50 = 0LL;
  cbData = 0;
  v8 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( cbData && !v8 )
  {
    v25 = (BYTE *)WLAlloc(cbData);
    v26 = (const wchar_t *)v25;
    v50 = v25;
    if ( v25 )
    {
      v30 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, v25, &cbData);
      if ( !v30 )
      {
        if ( _wcsnicmp(L" ", v26, 2uLL) && *(_BYTE *)v26 )
        {
          v4 = 1;
          v55 = 1;
          v49 = 0LL;
          if ( !RegCreateKeyExW(
                  *(HKEY *)(*((_QWORD *)a1 + 3) + 224LL),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                  0,
                  0LL,
                  1u,
                  0xF003Fu,
                  0LL,
                  &v49,
                  0LL)
            && !WlAccessibilitypCopyConfiguration(v49, hKey, 1) )
          {
            RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, (const BYTE *)L" ", 4u);
          }
          if ( v49 )
            RegCloseKey(v49);
        }
        else
        {
          v4 = 0;
          v55 = 0;
        }
        goto LABEL_81;
      }
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v28 = 58LL;
        v29 = v30;
        goto LABEL_66;
      }
    }
    else
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v28 = 57LL;
        v29 = 14LL;
LABEL_66:
        WPP_SF_D(*((_QWORD *)v27 + 2), v28, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids, v29);
      }
    }
LABEL_81:
    if ( v26 )
      UHHeapFree(&v50);
  }
  v51 = 0LL;
  lpcbData = 0;
  v9 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v9 )
    goto LABEL_28;
  v10 = lpcbData;
  ProcessHeap = GetProcessHeap();
  v12 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v10);
  v51 = v12;
  if ( v12 )
  {
    v13 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v12, &lpcbData);
    if ( !v13 )
    {
      v3 = _wcsnicmp(L" ", (const wchar_t *)v12, 2uLL) && *v12;
      v56 = v3;
      goto LABEL_14;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_26;
    }
    v15 = 60LL;
    v16 = v13;
  }
  else
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_26;
    }
    v15 = 59LL;
    v16 = 14LL;
  }
  WPP_SF_D(*((_QWORD *)v14 + 2), v15, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids, v16);
LABEL_14:
  v14 = WPP_GLOBAL_Control;
LABEL_26:
  if ( !v12 )
    goto LABEL_29;
  v17 = GetProcessHeap();
  HeapFree(v17, 0, v12);
  v51 = 0LL;
LABEL_28:
  v14 = WPP_GLOBAL_Control;
LABEL_29:
  if ( v3 && v4 )
    goto LABEL_148;
  if ( RegOpenKeyExW(
         *(HKEY *)(*((_QWORD *)a1 + 3) + 224LL),
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &v48) )
  {
    goto LABEL_31;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids);
  }
  v52 = 0LL;
  v61 = 0;
  v31 = RegQueryValueExW(v48, L"Configuration", 0LL, 0LL, 0LL, &v61);
  if ( !v61 || v31 )
  {
LABEL_31:
    v14 = WPP_GLOBAL_Control;
    goto LABEL_32;
  }
  v32 = (BYTE *)WLAlloc(v61);
  v33 = (const wchar_t *)v32;
  v52 = v32;
  if ( v32 )
  {
    v36 = RegQueryValueExW(v48, L"Configuration", 0LL, 0LL, v32, &v61);
    if ( !v36 )
    {
      v2 = _wcsnicmp(L" ", v33, 2uLL) && *(_BYTE *)v33;
      v57 = v2;
      goto LABEL_110;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v34 = 63LL;
      v35 = v36;
      goto LABEL_99;
    }
  }
  else
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v34 = 62LL;
      v35 = 14LL;
LABEL_99:
      WPP_SF_D(*((_QWORD *)v14 + 2), v34, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids, v35);
LABEL_110:
      v14 = WPP_GLOBAL_Control;
    }
  }
  if ( v33 )
  {
    UHHeapFree(&v52);
    v14 = WPP_GLOBAL_Control;
  }
LABEL_32:
  if ( v2 )
    goto LABEL_148;
  if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v14 + 2), 64LL, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids);
  v18 = *((_QWORD *)a1 + 2);
  lpSubKey = 0LL;
  v19 = WlAccessibilitypConstructSATKeyName(*(_DWORD *)(v18 + 88), (unsigned __int16 **)&lpSubKey);
  v20 = v19;
  if ( v19 )
  {
    v22 = v19;
  }
  else
  {
    v20 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &v47);
    v21 = GetProcessHeap();
    HeapFree(v21, 0, (LPVOID)lpSubKey);
    lpSubKey = 0LL;
    v22 = v20;
  }
  if ( v20 == 2 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        65LL,
        &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids,
        *(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL));
      v23 = WPP_GLOBAL_Control;
    }
    v22 = 0;
    if ( !v3 && !v4 )
    {
      WlAccessibilityCreateSessionKeyWithPermissions(a1, &v47);
LABEL_43:
      v23 = WPP_GLOBAL_Control;
      goto LABEL_185;
    }
  }
  else
  {
    v23 = WPP_GLOBAL_Control;
  }
  if ( v22 )
  {
    if ( v23 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x40000) != 0 && *((_BYTE *)v23 + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)v23 + 2), 66LL, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids, v22);
      v23 = WPP_GLOBAL_Control;
    }
    if ( !v3 && !v4 )
      goto LABEL_185;
  }
  started = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              1u,
              &v53);
  v22 = started;
  if ( started )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v38 = 67LL;
LABEL_132:
      v39 = started;
LABEL_133:
      WPP_SF_D(*((_QWORD *)v23 + 2), v38, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids, v39);
      goto LABEL_43;
    }
    goto LABEL_185;
  }
  v40 = WlAccessibilitypCompareConfiguration(v53, v47);
  if ( v40 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        70LL,
        &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids,
        v40,
        *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL));
      v14 = WPP_GLOBAL_Control;
    }
LABEL_148:
    v41 = v47;
    if ( !v47 )
    {
      v22 = WlAccessibilityCreateSessionKeyWithPermissions(a1, &v47);
      if ( v22 )
        goto LABEL_43;
      v41 = v47;
      v14 = WPP_GLOBAL_Control;
    }
    if ( v3 )
    {
      if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v14 + 2), 71LL, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids);
        v41 = v47;
      }
      v22 = WlAccessibilitypCopyConfiguration(v41, hKey, 0);
      RegSetValueExW(hKey, L"Configuration", 0, 1u, (const BYTE *)L" ", 4u);
      if ( v22 )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v38 = 72LL;
          v39 = v22;
          goto LABEL_133;
        }
        goto LABEL_185;
      }
      v43 = v48;
      if ( !v48 )
      {
        started = RegCreateKeyExW(
                    *(HKEY *)(*((_QWORD *)a1 + 3) + 224LL),
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                    0,
                    0LL,
                    1u,
                    0xF003Fu,
                    0LL,
                    &v48,
                    0LL);
        v22 = started;
        if ( started )
        {
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v38 = 73LL;
            goto LABEL_132;
          }
          goto LABEL_185;
        }
        v43 = v48;
      }
      v22 = WlAccessibilitypCopyConfigurationSettings(v43, hKey, v42);
      RegDeleteTreeW(hKey, L"ATConfig");
      if ( v22 )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v38 = 74LL;
          v39 = v22;
          goto LABEL_133;
        }
        goto LABEL_185;
      }
    }
    else if ( v2 )
    {
      started = WlAccessibilitypCopyConfiguration(v41, v48, 0);
      v22 = started;
      if ( started )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v38 = 75LL;
          goto LABEL_132;
        }
        goto LABEL_185;
      }
    }
    started = WlAccessibilitypStartProcessInAtJob(a1, L"atbroker.exe", v7, 0, phkResult);
    v22 = started;
    if ( !started )
    {
      v22 = 0;
      goto LABEL_43;
    }
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v38 = 76LL;
      goto LABEL_132;
    }
    goto LABEL_185;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v40 + 68,
      &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids,
      *(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL));
  }
  started = WlAccessibilitypDeleteSATKey(*(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL));
  v22 = started;
  if ( !started )
    goto LABEL_43;
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v38 = 69LL;
    goto LABEL_132;
  }
LABEL_185:
  if ( v47 )
  {
    RegCloseKey(v47);
    v23 = WPP_GLOBAL_Control;
  }
  if ( v53 )
  {
    RegCloseKey(v53);
    v23 = WPP_GLOBAL_Control;
  }
  if ( v48 )
  {
    RegCloseKey(v48);
    v23 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v23 = WPP_GLOBAL_Control;
  }
  if ( v23 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x40000) != 0 && *((_BYTE *)v23 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v23 + 2), 77LL, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids, v22);
  return v22;
}
