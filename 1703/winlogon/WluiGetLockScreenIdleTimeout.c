/*
 * XREFs of WluiGetLockScreenIdleTimeout @ 0x1400285CC
 * Callers:
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x1400023EC (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013A00 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 WluiGetLockScreenIdleTimeout()
{
  unsigned int v0; // ebx
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  unsigned int Data; // [rsp+48h] [rbp+10h] BYREF
  DWORD Type; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  v0 = 30000;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI",
          0,
          0x20019u,
          &hKey) )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"IdleTimeout", 0LL, &Type, (LPBYTE)&Data, &cbData) )
      v0 = Data;
    RegCloseKey(hKey);
  }
  return v0;
}
