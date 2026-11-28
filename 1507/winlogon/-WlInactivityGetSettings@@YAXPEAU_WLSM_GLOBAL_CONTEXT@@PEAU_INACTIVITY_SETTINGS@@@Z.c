/*
 * XREFs of ?WlInactivityGetSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x14003A0F0
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140038FB0 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140039450 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Resume_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140039AB0 (-WLGeneric_TimeoutHandler_Logged_On_Resume_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140039C00 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Killing_Scrnsaver_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400447B0 (-WLGeneric_Killing_Scrnsaver_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x1400025B8 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000C0F4 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140034D00 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_ddS @ 0x14003A898 (WPP_SF_ddS.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall WlInactivityGetSettings(struct _WLSM_GLOBAL_CONTEXT *a1, struct _INACTIVITY_SETTINGS *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // r13
  int v4; // r14d
  int v5; // r12d
  unsigned int v6; // esi
  __int64 v7; // rcx
  unsigned __int32 v8; // eax
  HKEY v9; // rcx
  int v10; // eax
  __int64 v11; // r9
  _WORD *v12; // r14
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  struct _WLSM_GLOBAL_CONTEXT *v15; // rcx
  int v16; // edx
  int v17; // r8d
  unsigned int v18; // eax
  int v19; // eax
  int v20; // eax
  CUser *v21; // rcx
  CMachine *v22; // rcx
  DWORD cbData; // [rsp+30h] [rbp-488h] BYREF
  DWORD Type; // [rsp+34h] [rbp-484h] BYREF
  int v25; // [rsp+38h] [rbp-480h]
  HKEY hKey; // [rsp+40h] [rbp-478h] BYREF
  unsigned int v27[2]; // [rsp+48h] [rbp-470h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-468h]
  int v29; // [rsp+54h] [rbp-464h]
  HKEY phkResult; // [rsp+58h] [rbp-460h] BYREF
  wchar_t Data[264]; // [rsp+60h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+270h] [rbp-248h] BYREF

  v3 = a1;
  *(_QWORD *)v27 = a1;
  hKey = 0LL;
  phkResult = 0LL;
  v4 = 0;
  v25 = 0;
  v5 = 0;
  v6 = 0;
  memset_0(a2, 0, 0x224uLL);
  v7 = *((_QWORD *)v3 + 3);
  if ( v7 )
  {
    v9 = *(HKEY *)(v7 + 208);
    phkResult = v9;
LABEL_9:
    if ( !RegOpenKeyExW(v9, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
    {
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaverIsSecure", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
          {
            v5 = _wtoi(Data);
            v29 = v5;
          }
        }
        else
        {
          if ( Type == 4 )
            v5 = *(_DWORD *)Data;
          v29 = v5;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
          {
            v6 = _wtoi(Data);
            v28 = v6;
          }
        }
        else
        {
          if ( Type == 4 )
            v6 = *(_DWORD *)Data;
          v28 = v6;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, &Type, (LPBYTE)Data, &cbData)
        && Type == 1
        && !Data[((unsigned __int64)cbData >> 1) - 1] )
      {
        StringCchCopyW((unsigned __int16 *)a2 + 6, 0x10CuLL, Data);
      }
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            phkResult,
            L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaverIsSecure", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
          {
            v5 = _wtoi(Data);
            v29 = v5;
          }
        }
        else
        {
          if ( Type == 4 )
            v5 = *(_DWORD *)Data;
          v29 = v5;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
          {
            v6 = _wtoi(Data);
            v28 = v6;
          }
        }
        else
        {
          if ( Type == 4 )
            v6 = *(_DWORD *)Data;
          v28 = v6;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, &Type, (LPBYTE)Data, &cbData)
        && Type == 1
        && !Data[((unsigned __int64)cbData >> 1) - 1] )
      {
        StringCchCopyW((unsigned __int16 *)a2 + 6, 0x10CuLL, Data);
      }
      RegCloseKey(hKey);
    }
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x20019u,
           &hKey) )
    {
LABEL_69:
      if ( v6 == 1 )
      {
        v12 = (_WORD *)((char *)a2 + 12);
        if ( *((_WORD *)a2 + 6) && _wcsicmp((const wchar_t *)a2 + 6, L"(NONE)") )
        {
          if ( ExpandEnvironmentStringsW((LPCWSTR)a2 + 6, Dst, 0x104u) - 1 <= 0x103 )
          {
            StringCchCopyW((unsigned __int16 *)a2 + 6, 0x10CuLL, (const unsigned __int16 *)Dst);
            StringCchCatW((unsigned __int16 *)a2 + 6, 268LL, L" /s");
            goto LABEL_83;
          }
          *v12 = 0;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_83;
          }
          v14 = 20;
        }
        else
        {
          *v12 = 0;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_83;
          }
          v14 = 19;
        }
        WPP_SF_(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
      }
LABEL_83:
      v3 = *(struct _WLSM_GLOBAL_CONTEXT **)v27;
      v4 = v25;
      goto LABEL_84;
    }
    *((_DWORD *)a2 + 1) = 5;
    cbData = 520;
    if ( !RegQueryValueExW(hKey, L"ScreenSaverGracePeriod", 0LL, &Type, (LPBYTE)Data, &cbData) )
    {
      if ( Type == 1 )
      {
        if ( cbData <= 2 || Data[((unsigned __int64)cbData >> 1) - 1] )
          goto LABEL_62;
        v10 = _wtoi(Data);
        goto LABEL_61;
      }
      if ( Type == 4 )
      {
        v10 = *(_DWORD *)Data;
LABEL_61:
        *((_DWORD *)a2 + 1) = v10;
      }
    }
LABEL_62:
    v11 = *((unsigned int *)a2 + 1);
    if ( (unsigned int)v11 > 0x15180 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          18LL,
          &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids,
          v11,
          86400);
      }
      *((_DWORD *)a2 + 1) = 86400;
    }
    RegCloseKey(hKey);
    goto LABEL_69;
  }
  v8 = RegOpenKeyExW(HKEY_USERS, L".DEFAULT", 0, 0x20019u, &phkResult);
  if ( !v8 )
  {
    v25 = 1;
    v9 = phkResult;
    goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v8);
  }
LABEL_84:
  v15 = (struct _WLSM_GLOBAL_CONTEXT *)phkResult;
  if ( phkResult && v4 )
    RegCloseKey(phkResult);
  WlInactivityGetEASSettings(v15, v27);
  v18 = v27[0];
  *((_DWORD *)a2 + 2) = v27[0];
  *(_DWORD *)a2 = v6;
  if ( v18 || v5 )
  {
    if ( v6 == 1 )
    {
      *(_DWORD *)a2 = 4;
    }
    else if ( v6 )
    {
      v19 = v6;
      if ( v6 >= 5 )
        v19 = 2;
      *(_DWORD *)a2 = v19;
    }
    else
    {
      *(_DWORD *)a2 = 2;
    }
  }
  if ( !*((_WORD *)a2 + 6) )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      *(_DWORD *)a2 = 0;
    }
    else
    {
      v20 = *(_DWORD *)a2;
      if ( *(_DWORD *)a2 == 4 )
        v20 = 2;
      *(_DWORD *)a2 = v20;
    }
  }
  v21 = (CUser *)*((_QWORD *)v3 + 3);
  if ( !v21 || !(unsigned int)CUser::IsLockWorkstationDisabled(v21) )
    goto LABEL_112;
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
    v22 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)a2 == 2 )
  {
    *(_DWORD *)a2 = 0;
    goto LABEL_112;
  }
  if ( *(_DWORD *)a2 == 4 )
  {
    *(_DWORD *)a2 = 1;
LABEL_112:
    v22 = WPP_GLOBAL_Control;
  }
  if ( v22 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v22 + 7) & 0x20000) != 0 && *((_BYTE *)v22 + 25) >= 4u )
    WPP_SF_ddS(*((_QWORD *)v22 + 2), v16, v17, *(_DWORD *)a2, *((_DWORD *)a2 + 1), (__int64)a2 + 12);
}
