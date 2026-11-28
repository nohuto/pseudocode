/*
 * XREFs of CreatePrimaryTerminal @ 0x14001E3C0
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x1400090D4 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     SetUserDesktopSecurity @ 0x14001A8E0 (SetUserDesktopSecurity.c)
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x14001E1A0 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x14001E870 (-SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x14001E9F8 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ResilientSwitchDesktopWithFade @ 0x140026E54 (ResilientSwitchDesktopWithFade.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall CreatePrimaryTerminal(HWINSTA *a1, void **a2, HDESK *a3, HANDLE *a4, __int64 a5, int a6)
{
  unsigned int v10; // r12d
  DWORD v11; // edx
  HWINSTA WindowStationW; // rax
  unsigned int v13; // eax
  enum _MANDATORY_LEVEL v14; // edx
  unsigned int v15; // edi
  HDESK DesktopW; // rax
  HDESK v17; // rax
  enum _MANDATORY_LEVEL v18; // edx
  HDESK v19; // r13
  DWORD LastError; // eax
  CMachine *v21; // rcx
  __int64 v22; // rdx
  DWORD v23; // eax
  _QWORD v25[8]; // [rsp+38h] [rbp-40h] BYREF

  v10 = 0;
  v25[0] = 0LL;
  *a1 = 0LL;
  *a2 = 0LL;
  *a4 = 0LL;
  *a3 = 0LL;
  if ( !(unsigned int)RegisterLogonProcess(LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), a5) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids);
    }
    v15 = 87;
    goto LABEL_67;
  }
  v11 = 0;
  if ( a6 )
    v11 = 2;
  WindowStationW = CreateWindowStationW(L"WinSta0", v11, 0x2000000u, 0LL);
  *a1 = WindowStationW;
  if ( !WindowStationW )
  {
    LastError = GetLastError();
    v15 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids, LastError);
    }
    if ( !v15 )
      v15 = 8;
    goto LABEL_67;
  }
  SetProcessWindowStation(WindowStationW);
  v13 = SetDefaultWinstaSecurity(*a1, a2);
  v15 = v13;
  if ( v13 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v22 = 14LL;
LABEL_38:
    WPP_SF_D(*((_QWORD *)v21 + 2), v22, &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids, v13);
    goto LABEL_67;
  }
  v13 = SetUserIntegrityLabel(*a1, v14);
  v15 = v13;
  if ( v13 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v22 = 15LL;
    goto LABEL_38;
  }
  DesktopW = CreateDesktopW((LPCWSTR)L"Winlogon", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a3 = DesktopW;
  if ( !DesktopW )
  {
    v13 = GetLastError();
    v15 = v13;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v22 = 16LL;
    goto LABEL_38;
  }
  v17 = CreateDesktopW(L"Default", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a4 = v17;
  if ( !v17 )
  {
    v13 = GetLastError();
    v15 = v13;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v22 = 17LL;
    goto LABEL_38;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids);
  }
  v15 = SetWinlogonDesktopSecurity(*a3);
  if ( v15 )
    goto LABEL_67;
  v15 = SetUserDesktopSecurity(*a4, 0LL);
  if ( v15 )
    goto LABEL_67;
  v13 = SetUserIntegrityLabel(*a4, v18);
  v15 = v13;
  if ( v13 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v22 = 19LL;
    goto LABEL_38;
  }
  v15 = ResilientSwitchDesktopWithFade(*a3);
  if ( !v15 )
  {
    v19 = *a3;
    while ( !SetThreadDesktop(v19) )
    {
      v23 = GetLastError();
      v15 = v23;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids, v23);
      }
      if ( v10 >= 0xA )
        goto LABEL_18;
      ++v10;
      Sleep(100 * v10);
    }
    v15 = 0;
LABEL_18:
    if ( !v15 )
    {
      if ( (unsigned int)SetWindowStationUser(*a1, v25, 0LL, 0LL) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids);
        }
      }
      else
      {
        v15 = 14;
      }
    }
  }
LABEL_67:
  if ( v15 )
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
  return v15;
}
