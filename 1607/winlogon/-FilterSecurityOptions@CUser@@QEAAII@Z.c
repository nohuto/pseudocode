/*
 * XREFs of ?FilterSecurityOptions@CUser@@QEAAII@Z @ 0x14005C3DC
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14005F954 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x140003488 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140013DC0 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x14005D674 (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 */

__int64 __fastcall CUser::FilterSecurityOptions(HKEY *this, unsigned int a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+48h] [rbp+18h] BYREF

  v5 = a2;
  v3 = 1023;
  CUser::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableLockWorkstation",
    0,
    (BYTE *)&v5);
  if ( v5 || (unsigned int)CUser::IsLockWorkstationDisabled((CUser *)this) )
    v3 = 1022;
  if ( (unsigned int)CUser::IsTaskMgrDisabled((CUser *)this) )
    v3 &= ~8u;
  if ( (v3 & 2) != 0 )
  {
    CUser::RegQueryDWORD(
      this,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      (const WCHAR *)L"NoLogoff",
      0,
      (BYTE *)&v5);
    if ( v5 )
      v3 &= ~2u;
  }
  if ( (v3 & 0x1F0) != 0 )
  {
    CUser::RegQueryDWORD(
      this,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      (const WCHAR *)L"NoClose",
      0,
      (BYTE *)&v5);
    if ( v5 )
      v3 &= 0xFFFFFE0F;
  }
  if ( (v3 & 4) != 0 )
  {
    CUser::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"DisableChangePassword",
      0,
      (BYTE *)&v5);
    CUser::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisableChangePassword",
      v5,
      (BYTE *)&v5);
    if ( v5 )
      v3 &= ~4u;
  }
  if ( (v3 & 0x200) != 0 )
  {
    CUser::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"DisableSwitchUserOption",
      0,
      (BYTE *)&v5);
    CUser::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisableSwitchUserOption",
      v5,
      (BYTE *)&v5);
    if ( v5 )
      v3 &= ~0x200u;
  }
  return v3;
}
