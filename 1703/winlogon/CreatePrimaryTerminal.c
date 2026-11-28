/*
 * XREFs of CreatePrimaryTerminal @ 0x1400257C0
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140012070 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     SetUserDesktopSecurity @ 0x1400217A0 (SetUserDesktopSecurity.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140022600 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x140022730 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x140025CC0 (-SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z.c)
 *     ResilientSwitchDesktopWithFade @ 0x140028874 (ResilientSwitchDesktopWithFade.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x14002D77C (-OneTimeInitialize@@YA_NXZ.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall CreatePrimaryTerminal(HWINSTA *a1, void **a2, HDESK *a3, HANDLE *a4, __int64 a5, int a6)
{
  unsigned int v10; // edi
  unsigned int v11; // ebx
  DWORD v12; // edx
  HWINSTA WindowStationW; // rax
  DWORD LastError; // eax
  unsigned int v15; // eax
  enum _MANDATORY_LEVEL v16; // edx
  CSession *v17; // rcx
  __int64 v18; // rdx
  HDESK DesktopW; // rax
  HDESK v20; // rax
  enum _MANDATORY_LEVEL v21; // edx
  HDESK v22; // r14
  DWORD v23; // eax
  HANDLE Thread; // rax
  _QWORD v26[8]; // [rsp+38h] [rbp-40h] BYREF

  v10 = 0;
  v26[0] = 0LL;
  *a1 = 0LL;
  *a2 = 0LL;
  *a4 = 0LL;
  *a3 = 0LL;
  if ( !(unsigned int)RegisterLogonProcess(LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), a5) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids);
    }
    v11 = 87;
    goto LABEL_73;
  }
  v12 = 0;
  if ( a6 )
    v12 = 2;
  WindowStationW = CreateWindowStationW(L"WinSta0", v12, 0x2000000u, 0LL);
  *a1 = WindowStationW;
  if ( !WindowStationW )
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids, LastError);
    }
    if ( !v11 )
      v11 = 8;
    goto LABEL_73;
  }
  SetProcessWindowStation(WindowStationW);
  v15 = SetDefaultWinstaSecurity(*a1, a2);
  v11 = v15;
  if ( v15 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_73;
    }
    v18 = 14LL;
    goto LABEL_21;
  }
  v15 = SetUserIntegrityLabel(*a1, v16);
  v11 = v15;
  if ( v15 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_73;
    }
    v18 = 15LL;
    goto LABEL_21;
  }
  DesktopW = CreateDesktopW((LPCWSTR)L"Winlogon", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a3 = DesktopW;
  if ( !DesktopW )
  {
    v15 = GetLastError();
    v11 = v15;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_73;
    }
    v18 = 16LL;
    goto LABEL_21;
  }
  v20 = CreateDesktopW(L"Default", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a4 = v20;
  if ( !v20 )
  {
    v15 = GetLastError();
    v11 = v15;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_73;
    }
    v18 = 17LL;
    goto LABEL_21;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids);
  }
  v11 = SetWinlogonDesktopSecurity(*a3);
  if ( !v11 )
  {
    v11 = SetUserDesktopSecurity(*a4, 0LL);
    if ( !v11 )
    {
      v15 = SetUserIntegrityLabel(*a4, v21);
      v11 = v15;
      if ( v15 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_73;
        }
        v18 = 19LL;
LABEL_21:
        WPP_SF_D(*((_QWORD *)v17 + 2), v18, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids, v15);
        goto LABEL_73;
      }
      v11 = ResilientSwitchDesktopWithFade(*a3);
      if ( !v11 )
      {
        v22 = *a3;
        while ( !SetThreadDesktop(v22) )
        {
          v23 = GetLastError();
          v11 = v23;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids, v23);
          }
          if ( v10 >= 0xA )
            goto LABEL_58;
          ++v10;
          Sleep(100 * v10);
        }
        v11 = 0;
LABEL_58:
        if ( !v11 )
        {
          if ( !(unsigned int)SetWindowStationUser(*a1, v26, 0LL, 0LL) )
          {
LABEL_72:
            v11 = 14;
            goto LABEL_73;
          }
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids);
          }
          if ( byte_140094534 )
          {
            byte_140094534 = 0;
            if ( OneTimeInitialize() )
            {
              Thread = CreateThread(
                         0LL,
                         0LL,
                         (LPTHREAD_START_ROUTINE)LaunchUmfdHostWithVirtualAccountThreadProc,
                         0LL,
                         0,
                         0LL);
              if ( Thread )
              {
                CloseHandle(Thread);
                goto LABEL_73;
              }
            }
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids);
            }
            goto LABEL_72;
          }
        }
      }
    }
  }
LABEL_73:
  if ( v11 )
  {
    if ( *a4 )
    {
      CloseDesktop((HDESK)*a4);
      *a4 = 0LL;
    }
    if ( *a3 )
    {
      CloseDesktop(*a3);
      *a3 = 0LL;
    }
    if ( *a1 )
    {
      CloseWindowStation(*a1);
      *a1 = 0LL;
    }
  }
  return v11;
}
