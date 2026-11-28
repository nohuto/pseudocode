/*
 * XREFs of ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000B820
 * Callers:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000227C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004450 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000A720 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014510 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400164B0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B390 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AllowSAS@@YAHXZ @ 0x140066E60 (-AllowSAS@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::GetMachinePolicy(CMachine *this, const WCHAR *a2, unsigned int a3)
{
  LSTATUS v6; // ecx
  __int64 result; // rax
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+34h] [rbp-24h]
  BYTE Data[4]; // [rsp+38h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  Type = 0;
  *(_DWORD *)Data = 0;
  cbData = 4;
  if ( !*((_QWORD *)this + 10) )
  {
    v6 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
           0,
           0x20019u,
           &hKey);
    v9 = v6;
    if ( v6 )
      goto LABEL_9;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, (signed __int64)hKey, 0LL) )
      RegCloseKey(hKey);
  }
  v6 = RegQueryValueExW(*((HKEY *)this + 10), a2, 0LL, &Type, Data, &cbData);
  v9 = v6;
  if ( !v6 && (cbData != 4 || Type != 4) )
  {
    v6 = 87;
    v9 = 87;
  }
LABEL_9:
  result = *(unsigned int *)Data;
  if ( v6 )
    return a3;
  return result;
}
