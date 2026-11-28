/*
 * XREFs of ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001DA60
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400019E0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003070 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140003A00 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003E30 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B200 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B7E0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14001CC2C (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14003C698 (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14001E3A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140028C74 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 */

__int64 __fastcall IsSASRequired(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rdi
  DWORD *v3; // rdi
  __int64 v4; // rdi
  unsigned int v5; // edi
  _NT_PRODUCT_TYPE v6; // esi
  CGlobalStore *v7; // rbx
  HKEY v8; // rcx
  DWORD Type; // [rsp+30h] [rbp-38h] BYREF
  DWORD lpcbData; // [rsp+34h] [rbp-34h] BYREF
  int v12; // [rsp+38h] [rbp-30h]
  DWORD cbData; // [rsp+3Ch] [rbp-2Ch] BYREF
  DWORD v14; // [rsp+40h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-20h] BYREF
  char v16; // [rsp+78h] [rbp+10h] BYREF
  _NT_PRODUCT_TYPE Data; // [rsp+80h] [rbp+18h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+88h] [rbp+20h] BYREF

  lpcbData = 0;
  v14 = 0;
  phkResult = 0LL;
  Data = 0;
  v16 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v12 = 0;
  v3 = (DWORD *)(v2 + 100);
  if ( !*v3 )
    GetProductInfo(0xAu, 0, 0, 0, v3);
  if ( *v3 == 119 )
  {
    Type = 0;
    CMachine::RegQueryDWORD(
      a1,
      L"SYSTEM\\CurrentControlSet\\Control\\SecureBoot\\State",
      L"UEFISecureBootEnabled",
      0,
      &Type);
    if ( Type == 1 )
    {
      v5 = 1;
      v12 = 1;
LABEL_31:
      Data = NtProductWinNt;
      goto LABEL_32;
    }
  }
  v4 = *((_QWORD *)a1 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v4 + 88)
    || *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3
    || (unsigned __int8)IsWinStationGetAllUserSessionsPresent()
    && (unsigned __int8)WinStationIsSessionRemoteable(0LL, *(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL), &v16)
    && v16
    || *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 1
    || !(unsigned __int8)IsWinLogonExtPresent() )
  {
    v5 = 1;
    goto LABEL_31;
  }
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 256LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids);
    }
    Data = 0;
    v5 = 1;
  }
  else
  {
    RtlGetNtProductType(&ProductType);
    v5 = 1;
    if ( ProductType == NtProductWinNt )
    {
      v6 = NtProductWinNt;
      Data = NtProductWinNt;
    }
    else
    {
      v6 = Data;
    }
    v7 = *(CGlobalStore **)a1;
    ProductType = v6;
    if ( !*((_QWORD *)v7 + 15) )
      CGlobalStore::FetchHKLMSoftwareWinlogon(v7);
    v8 = (HKEY)*((_QWORD *)v7 + 15);
    if ( v8 )
    {
      cbData = 4;
      if ( !RegQueryValueExW(v8, L"DisableCad", 0LL, &Type, (LPBYTE)&ProductType, &cbData) && Type != 4 )
        ProductType = v6;
    }
    Data = ProductType;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            0x20019u,
            &phkResult) )
    {
      lpcbData = 4;
      RegQueryValueExW(phkResult, L"DisableCad", 0LL, &v14, (LPBYTE)&Data, &lpcbData);
      RegCloseKey(phkResult);
    }
  }
LABEL_32:
  if ( Data )
    return 0;
  return v5;
}
