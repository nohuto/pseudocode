/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001A5A0
 * Callers:
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ADE0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x14000FBDC (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140010810 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14001A560 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140036A6C (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x140036BD0 (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x140036E80 (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x14003702C (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400370C8 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 */

__int64 __fastcall WlAccessibilityOnLogon(HANDLE **a1)
{
  int v2; // r13d
  BOOL v3; // r14d
  unsigned int v4; // eax
  LSTATUS v5; // eax
  DWORD v6; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v8; // rbx
  unsigned __int32 v9; // eax
  CMachine *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  HANDLE v13; // rax
  unsigned __int32 Value; // ebx
  HANDLE *v15; // rax
  unsigned __int32 v16; // esi
  HANDLE v17; // rax
  CMachine *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned __int32 v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  HKEY v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // r8d
  unsigned int v28; // eax
  unsigned int started; // eax
  void **phkResult; // [rsp+20h] [rbp-78h]
  HKEY v32; // [rsp+38h] [rbp-60h] BYREF
  BYTE *v33; // [rsp+40h] [rbp-58h]
  HKEY v34; // [rsp+48h] [rbp-50h] BYREF
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+A8h] [rbp+10h] BYREF
  HKEY v37; // [rsp+B0h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+20h] BYREF

  v34 = 0LL;
  v32 = 0LL;
  v37 = 0LL;
  hKey = 0LL;
  v2 = 0;
  v3 = 0;
  v4 = CSession::TerminateAtJob(a1[2]);
  if ( v4
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v4);
  }
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\OOBE",
          0,
          0xF003Fu,
          &hKey) )
  {
    v33 = 0LL;
    cbData = 0;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids);
    }
    v5 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
    if ( cbData )
    {
      if ( !v5 )
      {
        v6 = cbData;
        ProcessHeap = GetProcessHeap();
        v8 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v6);
        v33 = v8;
        if ( v8 )
        {
          v9 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v8, &cbData);
          if ( !v9 )
          {
            v3 = _wcsnicmp(L" ", (const wchar_t *)v8, 2uLL) != 0;
            goto LABEL_20;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 43LL;
            v12 = v9;
            goto LABEL_14;
          }
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 42LL;
            v12 = 14LL;
LABEL_14:
            WPP_SF_D(*((_QWORD *)v10 + 2), v11, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v12);
          }
        }
LABEL_20:
        if ( v8 )
        {
          v13 = GetProcessHeap();
          HeapFree(v13, 0, v8);
          v33 = 0LL;
        }
      }
    }
  }
  if ( v3 )
    goto LABEL_80;
  Value = RegOpenKeyExW((HKEY)a1[3][26], L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility", 0, 1u, &v32);
  if ( !Value )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids);
    }
    Value = RegQueryValueExW(v32, L"Configuration", 0LL, 0LL, 0LL, 0LL);
  }
  if ( Value != 2 )
  {
    if ( Value )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_115;
      }
      v19 = 52LL;
      v20 = Value;
      goto LABEL_54;
    }
    v2 = 1;
    goto LABEL_80;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids);
  }
  v15 = a1[2];
  lpSubKey = 0LL;
  v16 = WlAccessibilitypConstructSATKeyName(*((_DWORD *)v15 + 22), (unsigned __int16 **)&lpSubKey);
  if ( !v16 )
  {
    v16 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &v37);
    v17 = GetProcessHeap();
    HeapFree(v17, 0, (LPVOID)lpSubKey);
    lpSubKey = 0LL;
  }
  Value = v16;
  if ( v16 != 2 )
  {
    if ( v16 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_115;
      }
      v19 = 47LL;
      v20 = v16;
      goto LABEL_54;
    }
    v21 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
            0,
            1u,
            &v34);
    Value = v21;
    if ( v21 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_115;
      }
      v19 = 48LL;
      v20 = v21;
      goto LABEL_54;
    }
    v22 = WlAccessibilitypCompareConfiguration(v34, v37);
    if ( !v22 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v22 + 49,
          &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids,
          *((unsigned int *)a1[2] + 22));
      }
      v23 = WlAccessibilitypDeleteSATKey(*((_DWORD *)a1[2] + 22));
      Value = v23;
      if ( !v23 )
        goto LABEL_114;
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_115;
      }
      v19 = 50LL;
      v20 = v23;
      goto LABEL_54;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        51LL,
        &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids,
        v22,
        *((_DWORD *)a1[2] + 22));
    }
LABEL_80:
    v24 = v37;
    if ( !v37 )
    {
      v25 = WlAccessibilitypCreateSATKey(1, *((_DWORD *)a1[2] + 22), 0xF003Fu, &v37);
      Value = v25;
      if ( v25 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_115;
        }
        v19 = 53LL;
        v20 = v25;
        goto LABEL_54;
      }
      v24 = v37;
    }
    v26 = WlAccessibilitypAclKeyForUser(v24, a1[3][18]);
    Value = v26;
    if ( v26 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_115;
      }
      v19 = 54LL;
      v20 = v26;
    }
    else
    {
      if ( v3 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids);
        }
        Value = WlAccessibilitypCopyConfiguration(v37, hKey);
        RegSetValueExW(hKey, L"Configuration", 0, 1u, (const BYTE *)L" ", 4u);
        if ( Value )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_115;
          }
          v19 = 56LL;
          v20 = Value;
          goto LABEL_54;
        }
      }
      else if ( v2 )
      {
        v28 = WlAccessibilitypCopyConfiguration(v37, v32);
        Value = v28;
        if ( v28 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_115;
          }
          v19 = 57LL;
          v20 = v28;
          goto LABEL_54;
        }
      }
      started = WlAccessibilitypStartProcessInAtJob(
                  (struct _WLSM_GLOBAL_CONTEXT *)a1,
                  L"atbroker.exe",
                  v27,
                  0,
                  phkResult);
      Value = started;
      if ( !started )
      {
        Value = 0;
        goto LABEL_114;
      }
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_115;
      }
      v19 = 58LL;
      v20 = started;
    }
LABEL_54:
    WPP_SF_D(*((_QWORD *)v18 + 2), v19, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v20);
LABEL_114:
    v18 = WPP_GLOBAL_Control;
    goto LABEL_115;
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      46LL,
      &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids,
      *((unsigned int *)a1[2] + 22));
    v18 = WPP_GLOBAL_Control;
  }
  Value = 0;
LABEL_115:
  if ( v37 )
  {
    RegCloseKey(v37);
    v18 = WPP_GLOBAL_Control;
  }
  if ( v34 )
  {
    RegCloseKey(v34);
    v18 = WPP_GLOBAL_Control;
  }
  if ( v32 )
  {
    RegCloseKey(v32);
    v18 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v18 = WPP_GLOBAL_Control;
  }
  if ( v18 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v18 + 7) & 0x40000) != 0 && *((_BYTE *)v18 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v18 + 2), 59LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, Value);
  return Value;
}
