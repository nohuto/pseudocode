/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001F680
 * Callers:
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000ADC0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14001BDF8 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x1400202FC (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400203E0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x1400283D0 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14003AA6C (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z @ 0x14003AD1C (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z.c)
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14003AF04 (-WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14003B744 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnLogon(HANDLE **a1)
{
  BYTE *v2; // rbx
  BOOL v3; // r12d
  BOOL v4; // r15d
  int v5; // r13d
  unsigned int v6; // eax
  unsigned int v7; // r8d
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  DWORD v10; // ebx
  HANDLE ProcessHeap; // rax
  unsigned __int32 v12; // eax
  CMachine *v13; // r10
  __int64 v14; // rdx
  __int64 v15; // r9
  HANDLE v16; // rax
  HANDLE *v17; // rax
  unsigned int v18; // eax
  LSTATUS v19; // edi
  HANDLE v20; // rax
  unsigned int v21; // ebx
  CMachine *v22; // rcx
  BYTE *v23; // rax
  const wchar_t *v24; // rbx
  CMachine *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned __int32 v28; // eax
  LSTATUS v29; // eax
  BYTE *v30; // rax
  const wchar_t *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // r9
  unsigned __int32 v34; // eax
  unsigned __int32 started; // eax
  __int64 v36; // rdx
  __int64 v37; // r9
  unsigned int v38; // eax
  HKEY v39; // rcx
  bool v40; // r8
  HKEY v41; // rcx
  void **phkResult; // [rsp+20h] [rbp-C8h]
  HKEY hKey; // [rsp+58h] [rbp-90h] BYREF
  HKEY v45; // [rsp+60h] [rbp-88h] BYREF
  HKEY v46; // [rsp+68h] [rbp-80h] BYREF
  HKEY v47; // [rsp+70h] [rbp-78h] BYREF
  BYTE *v48; // [rsp+78h] [rbp-70h] BYREF
  BYTE *v49; // [rsp+80h] [rbp-68h]
  BYTE *v50; // [rsp+88h] [rbp-60h] BYREF
  HKEY v51; // [rsp+90h] [rbp-58h] BYREF
  int v52; // [rsp+98h] [rbp-50h]
  BOOL v53; // [rsp+9Ch] [rbp-4Ch]
  BOOL v54; // [rsp+A0h] [rbp-48h]
  LPCWSTR lpSubKey; // [rsp+A8h] [rbp-40h] BYREF
  DWORD cbData; // [rsp+F8h] [rbp+10h] BYREF
  DWORD lpcbData; // [rsp+100h] [rbp+18h] BYREF
  DWORD v58; // [rsp+108h] [rbp+20h] BYREF

  v2 = 0LL;
  v51 = 0LL;
  v46 = 0LL;
  v45 = 0LL;
  hKey = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = CSession::TerminateAtJob(a1[2]);
  if ( v6
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v6);
  }
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\OOBE",
         0,
         0xF003Fu,
         &hKey) )
  {
    v13 = WPP_GLOBAL_Control;
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids);
  }
  v48 = 0LL;
  cbData = 0;
  v8 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( cbData && !v8 )
  {
    v23 = (BYTE *)WLAlloc(cbData);
    v24 = (const wchar_t *)v23;
    v48 = v23;
    if ( v23 )
    {
      v28 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, v23, &cbData);
      if ( !v28 )
      {
        if ( _wcsnicmp(L" ", v24, 2uLL) && *(_BYTE *)v24 )
        {
          v5 = 1;
          v52 = 1;
          v47 = 0LL;
          if ( !RegCreateKeyExW(
                  (HKEY)a1[3][27],
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                  0,
                  0LL,
                  1u,
                  0xF003Fu,
                  0LL,
                  &v47,
                  0LL)
            && !WlAccessibilitypCopyConfiguration(v47, hKey, 1) )
          {
            RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, (const BYTE *)L" ", 4u);
          }
          if ( v47 )
            RegCloseKey(v47);
        }
        else
        {
          v5 = 0;
          v52 = 0;
        }
        goto LABEL_74;
      }
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_74:
        if ( v24 )
          UHHeapFree(&v48);
        v2 = 0LL;
        goto LABEL_6;
      }
      v26 = 58LL;
      v27 = v28;
    }
    else
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_74;
      }
      v26 = 57LL;
      v27 = 14LL;
    }
    WPP_SF_D(*((_QWORD *)v25 + 2), v26, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v27);
    goto LABEL_74;
  }
LABEL_6:
  v49 = 0LL;
  lpcbData = 0;
  v9 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v9 )
    goto LABEL_27;
  v10 = lpcbData;
  ProcessHeap = GetProcessHeap();
  v2 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v10);
  v49 = v2;
  if ( v2 )
  {
    v12 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v2, &lpcbData);
    if ( !v12 )
    {
      v4 = _wcsnicmp(L" ", (const wchar_t *)v2, 2uLL) && *v2;
      v53 = v4;
      goto LABEL_13;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 60LL;
      v15 = v12;
      goto LABEL_18;
    }
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 59LL;
      v15 = 14LL;
LABEL_18:
      WPP_SF_D(*((_QWORD *)v13 + 2), v14, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v15);
LABEL_13:
      v13 = WPP_GLOBAL_Control;
    }
  }
  if ( v2 )
  {
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v2);
    v2 = 0LL;
    v49 = 0LL;
LABEL_27:
    v13 = WPP_GLOBAL_Control;
  }
LABEL_28:
  if ( v4 && v5 )
    goto LABEL_136;
  if ( RegOpenKeyExW((HKEY)a1[3][27], L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility", 0, 1u, &v46) )
    goto LABEL_30;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids);
  }
  v50 = v2;
  v58 = (unsigned int)v2;
  v29 = RegQueryValueExW(v46, L"Configuration", 0LL, 0LL, v2, &v58);
  if ( !v58 || v29 )
  {
LABEL_30:
    v13 = WPP_GLOBAL_Control;
    goto LABEL_31;
  }
  v30 = (BYTE *)WLAlloc(v58);
  v31 = (const wchar_t *)v30;
  v50 = v30;
  if ( v30 )
  {
    v34 = RegQueryValueExW(v46, L"Configuration", 0LL, 0LL, v30, &v58);
    if ( !v34 )
    {
      v3 = _wcsnicmp(L" ", v31, 2uLL) && *(_BYTE *)v31;
      v54 = v3;
      goto LABEL_102;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_103;
    }
    v32 = 63LL;
    v33 = v34;
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_103;
    }
    v32 = 62LL;
    v33 = 14LL;
  }
  WPP_SF_D(*((_QWORD *)v13 + 2), v32, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v33);
LABEL_102:
  v13 = WPP_GLOBAL_Control;
LABEL_103:
  if ( v31 )
  {
    UHHeapFree(&v50);
    v13 = WPP_GLOBAL_Control;
  }
  v2 = 0LL;
LABEL_31:
  if ( v3 )
    goto LABEL_136;
  if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x40000) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v13 + 2), 0x40u, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids);
  v17 = a1[2];
  lpSubKey = (LPCWSTR)v2;
  v18 = WlAccessibilitypConstructSATKeyName(*((_DWORD *)v17 + 22), (unsigned __int16 **)&lpSubKey);
  v19 = v18;
  if ( v18 )
  {
    v21 = v18;
  }
  else
  {
    v19 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &v45);
    v20 = GetProcessHeap();
    HeapFree(v20, 0, (LPVOID)lpSubKey);
    lpSubKey = 0LL;
    v21 = v19;
  }
  if ( v19 == 2 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        65LL,
        &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids,
        *((unsigned int *)a1[2] + 22));
      v22 = WPP_GLOBAL_Control;
    }
    v21 = 0;
    if ( !v4 && !v5 )
    {
      WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v45);
LABEL_42:
      v22 = WPP_GLOBAL_Control;
      goto LABEL_173;
    }
  }
  else
  {
    v22 = WPP_GLOBAL_Control;
  }
  if ( v21 )
  {
    if ( v22 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v22 + 7) & 0x40000) != 0 && *((_BYTE *)v22 + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)v22 + 2), 66LL, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v21);
      v22 = WPP_GLOBAL_Control;
    }
    if ( !v4 && !v5 )
      goto LABEL_173;
  }
  started = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              1u,
              &v51);
  v21 = started;
  if ( started )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v36 = 67LL;
LABEL_120:
      v37 = started;
LABEL_121:
      WPP_SF_D(*((_QWORD *)v22 + 2), v36, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v37);
      goto LABEL_42;
    }
    goto LABEL_173;
  }
  v38 = WlAccessibilitypCompareConfiguration(v51, v45);
  if ( v38 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        70LL,
        &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids,
        v38,
        *((_DWORD *)a1[2] + 22));
      v13 = WPP_GLOBAL_Control;
    }
LABEL_136:
    v39 = v45;
    if ( !v45 )
    {
      v21 = WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v45);
      if ( v21 )
        goto LABEL_42;
      v39 = v45;
      v13 = WPP_GLOBAL_Control;
    }
    if ( v4 )
    {
      if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x40000) != 0 && *((_BYTE *)v13 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v13 + 2), 0x47u, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids);
        v39 = v45;
      }
      v21 = WlAccessibilitypCopyConfiguration(v39, hKey, 0);
      RegSetValueExW(hKey, L"Configuration", 0, 1u, (const BYTE *)L" ", 4u);
      if ( v21 )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v36 = 72LL;
          v37 = v21;
          goto LABEL_121;
        }
        goto LABEL_173;
      }
      v41 = v46;
      if ( !v46 )
      {
        started = RegCreateKeyExW(
                    (HKEY)a1[3][27],
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                    0,
                    0LL,
                    1u,
                    0xF003Fu,
                    0LL,
                    &v46,
                    0LL);
        v21 = started;
        if ( started )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v36 = 73LL;
            goto LABEL_120;
          }
          goto LABEL_173;
        }
        v41 = v46;
      }
      v21 = WlAccessibilitypCopyConfigurationSettings(v41, hKey, v40);
      RegDeleteTreeW(hKey, L"ATConfig");
      if ( v21 )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v36 = 74LL;
          v37 = v21;
          goto LABEL_121;
        }
        goto LABEL_173;
      }
    }
    else if ( v3 )
    {
      started = WlAccessibilitypCopyConfiguration(v39, v46, 0);
      v21 = started;
      if ( started )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v36 = 75LL;
          goto LABEL_120;
        }
        goto LABEL_173;
      }
    }
    started = WlAccessibilitypStartProcessInAtJob((struct _WLSM_GLOBAL_CONTEXT *)a1, L"atbroker.exe", v7, 0, phkResult);
    v21 = started;
    if ( !started )
    {
      v21 = 0;
      goto LABEL_42;
    }
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v36 = 76LL;
      goto LABEL_120;
    }
    goto LABEL_173;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v38 + 68,
      &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids,
      *((unsigned int *)a1[2] + 22));
  }
  started = WlAccessibilitypDeleteSATKey(*((_DWORD *)a1[2] + 22));
  v21 = started;
  if ( !started )
    goto LABEL_42;
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v36 = 69LL;
    goto LABEL_120;
  }
LABEL_173:
  if ( v45 )
  {
    RegCloseKey(v45);
    v22 = WPP_GLOBAL_Control;
  }
  if ( v51 )
  {
    RegCloseKey(v51);
    v22 = WPP_GLOBAL_Control;
  }
  if ( v46 )
  {
    RegCloseKey(v46);
    v22 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v22 = WPP_GLOBAL_Control;
  }
  if ( v22 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v22 + 7) & 0x40000) != 0 && *((_BYTE *)v22 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v22 + 2), 77LL, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v21);
  return v21;
}
