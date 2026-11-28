/*
 * XREFs of ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008A90
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400013B0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B10 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001EE0 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140002494 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x1400080EC (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018600 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024B70 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140038014 (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140015D3C (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

__int64 __fastcall IsSASRequired(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rdi
  DWORD *v3; // rdi
  unsigned int v4; // edi
  int v5; // esi
  CGlobalStore *v6; // rbx
  HKEY v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp-48h] BYREF
  DWORD lpcbData; // [rsp+34h] [rbp-44h] BYREF
  int v11; // [rsp+38h] [rbp-40h]
  _NT_PRODUCT_TYPE ProductType; // [rsp+3Ch] [rbp-3Ch] BYREF
  DWORD cbData; // [rsp+40h] [rbp-38h] BYREF
  DWORD Type; // [rsp+44h] [rbp-34h] BYREF
  DWORD v15; // [rsp+48h] [rbp-30h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-28h] BYREF
  char v17; // [rsp+88h] [rbp+10h] BYREF
  int lpData; // [rsp+90h] [rbp+18h] BYREF
  int Data; // [rsp+98h] [rbp+20h] BYREF

  lpcbData = 0;
  v15 = 0;
  phkResult = 0LL;
  lpData = 0;
  v17 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v11 = 0;
  v3 = (DWORD *)(v2 + 100);
  if ( !*v3 )
    GetProductInfo(0xAu, 0, 0, 0, v3);
  if ( *v3 == 119 )
  {
    v9 = 0;
    CMachine::RegQueryDWORD(
      a1,
      (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SecureBoot\\State",
      (const WCHAR *)L"UEFISecureBootEnabled",
      0,
      (BYTE *)&v9);
    if ( v9 == 1 )
    {
      v4 = 1;
      v11 = 1;
LABEL_31:
      lpData = 1;
      goto LABEL_32;
    }
  }
  if ( MEMORY[0x7FFE02D8] != *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL)
    || *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3
    || (unsigned __int8)IsWinStationGetAllUserSessionsPresent()
    && (unsigned __int8)WinStationIsSessionRemoteable(0LL, *(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL), &v17)
    && v17
    || *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 1
    || !(unsigned __int8)IsWinLogonExtPresent() )
  {
    v4 = 1;
    goto LABEL_31;
  }
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 264LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids);
    }
    lpData = 0;
    v4 = 1;
  }
  else
  {
    RtlGetNtProductType(&ProductType);
    v4 = 1;
    if ( ProductType == NtProductWinNt )
    {
      v5 = 1;
      lpData = 1;
    }
    else
    {
      v5 = lpData;
    }
    v6 = *(CGlobalStore **)a1;
    Data = v5;
    if ( !*((_QWORD *)v6 + 15) )
      CGlobalStore::FetchHKLMSoftwareWinlogon(v6);
    v7 = (HKEY)*((_QWORD *)v6 + 15);
    if ( v7 )
    {
      cbData = 4;
      if ( !RegQueryValueExW(v7, L"DisableCad", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type != 4 )
        Data = v5;
    }
    lpData = Data;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            0x20019u,
            &phkResult) )
    {
      lpcbData = 4;
      RegQueryValueExW(phkResult, L"DisableCad", 0LL, &v15, (LPBYTE)&lpData, &lpcbData);
      RegCloseKey(phkResult);
    }
  }
LABEL_32:
  if ( lpData )
    return 0;
  return v4;
}
