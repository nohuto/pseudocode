/*
 * XREFs of ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140039178
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042F00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x140045920 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 __fastcall CMachine::GetLastLogonInfoPolicy(BYTE *this, int a2)
{
  unsigned int *v2; // rbx

  v2 = (unsigned int *)(this + 88);
  if ( *((_DWORD *)this + 22) == -1 || !a2 )
    CMachine::RegQueryDWORD(
      (CMachine *)this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisplayLastLogonInfo",
      0,
      this + 88);
  return *v2;
}
