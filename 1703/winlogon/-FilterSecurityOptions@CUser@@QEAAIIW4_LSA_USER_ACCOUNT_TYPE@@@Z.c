/*
 * XREFs of ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x140061438
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140065CA4 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14001BD6C (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14001C360 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14001DBAC (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x140062510 (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 */

__int64 __fastcall CUser::FilterSecurityOptions(HKEY *a1, __int64 a2, int a3)
{
  unsigned int v5; // ebx
  struct _FILETIME v7; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int16 *v9; // [rsp+78h] [rbp+38h] BYREF

  v8 = 0;
  v9 = 0LL;
  v5 = 1023;
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableLockWorkstation",
    0,
    (BYTE *)&v8);
  if ( v8 || (unsigned int)CUser::IsLockWorkstationDisabled((CUser *)a1) )
    v5 = 1022;
  if ( (unsigned int)CUser::IsTaskMgrDisabled((CUser *)a1) )
    v5 &= ~8u;
  CUser::RegQueryDWORD(
    a1,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
    (const WCHAR *)L"NoLogoff",
    0,
    (BYTE *)&v8);
  if ( v8 )
    v5 &= ~2u;
  CUser::RegQueryDWORD(
    a1,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
    (const WCHAR *)L"NoClose",
    0,
    (BYTE *)&v8);
  if ( v8 )
    v5 &= 0xFFFFFE0F;
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"DisableChangePassword",
    0,
    (BYTE *)&v8);
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DisableChangePassword",
    v8,
    (BYTE *)&v8);
  if ( v8 || ((a3 - 4) & 0xFFFFFFFD) == 0 )
    v5 &= ~4u;
  if ( a3 == 5 && (unsigned int)CUser::GetPwdResetInfo((CUser *)a1, &v7, &v9) )
    v5 &= ~4u;
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"DisableSwitchUserOption",
    0,
    (BYTE *)&v8);
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DisableSwitchUserOption",
    v8,
    (BYTE *)&v8);
  if ( v8 )
    v5 &= ~0x200u;
  if ( v9 )
    UHHeapFree((LPVOID *)&v9);
  return v5;
}
