/*
 * XREFs of ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400035FC
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001270 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002DE0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400031A0 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CE40 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140005CF0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000D370 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 */

__int64 __fastcall CSession::IsLogonFromUnlockEnabled(CSession *this, void *a2)
{
  CMachine *v3; // rcx
  unsigned int v4; // ebx
  unsigned int v6[4]; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF
  char v8; // [rsp+15Ah] [rbp-1Eh]

  v6[0] = 0;
  VersionInformation.dwOSVersionInfoSize = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  CMachine::RegQueryDWORD(v3, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"DisableBackButton", 0, v6);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !v6[0] )
    return 0;
  if ( !GetVersionExW(&VersionInformation) )
    return 0;
  v4 = 1;
  if ( v8 != 1
    || *(_DWORD *)(*((_QWORD *)a2 + 2) + 148LL) == 1
    || !(unsigned __int8)IsWinLogonExtPresent()
    || !(unsigned int)IsUserManagerServiceAvailable()
    || MEMORY[0x7FFE02D8] != *(_DWORD *)(*((_QWORD *)a2 + 2) + 88LL)
    || CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"HideFastUserSwitching", 0)
    || CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"DontDisplayLastUserName", 0) )
  {
    return 0;
  }
  return v4;
}
