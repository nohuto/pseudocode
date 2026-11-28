/*
 * XREFs of ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x140035C04
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002B664 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 */

__int64 __fastcall CMachine::IsSiHostIntegrationEnabled(CMachine *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+44h] [rbp+Ch]

  v4 = HIDWORD(this);
  v1 = 0;
  v3 = 0;
  CMachine::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"EnableSiHostIntegration",
    0,
    (BYTE *)&v3);
  if ( v3 )
    return IsUMgrLaunchShellInfrastructureHostPresent() != 0;
  return v1;
}
