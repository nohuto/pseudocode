/*
 * XREFs of ?_ApplyUIInfo@CScopeDialog@@AEAAXXZ @ 0x1803AACB0
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1803ACF20 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CScopeDialog::_ApplyUIInfo(HWND *this)
{
  LPCWSTR v2; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR lpString; // [rsp+28h] [rbp-20h] BYREF
  LPCWSTR v4; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(HWND, LPCWSTR *))(*(_QWORD *)this[27] + 24LL))(this[27], &lpString) >= 0 )
  {
    SetDlgItemTextW(this[6], 263, lpString);
    CoTaskMemFree((LPVOID)lpString);
  }
  if ( (*(int (__fastcall **)(HWND, LPCWSTR *))(*(_QWORD *)this[27] + 32LL))(this[27], &v2) >= 0 )
  {
    SetDlgItemTextW(this[6], 262, v2);
    CoTaskMemFree((LPVOID)v2);
  }
  if ( (*(int (__fastcall **)(HWND, LPCWSTR *))(*(_QWORD *)this[27] + 40LL))(this[27], &v4) >= 0 )
  {
    SetDlgItemTextW(this[6], 1, v4);
    CoTaskMemFree((LPVOID)v4);
  }
}
