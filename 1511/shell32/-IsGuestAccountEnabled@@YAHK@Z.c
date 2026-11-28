/*
 * XREFs of ?IsGuestAccountEnabled@@YAHK@Z @ 0x1804ECA80
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800F2700 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsGuestAccountEnabled()
{
  unsigned int v0; // esi
  HANDLE hObject[5]; // [rsp+60h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+10h] BYREF
  __int64 v4; // [rsp+A0h] [rbp+18h] BYREF
  LPVOID v5; // [rsp+A8h] [rbp+20h] BYREF

  v0 = 0;
  if ( CoCreateInstance(&CLSID_LocalUserAccounts, 0LL, 1u, &GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, 501LL, &v4) >= 0 )
    {
      if ( (int)IPropertyStore_GetString(v4, (__int64)&PKEY_SAM_Name, (PWSTR *)&pv) >= 0 )
      {
        if ( (unsigned int)LogonUserExExW(pv, L".", &pvParam, 3LL, 0, 0LL, hObject, 0LL, 0LL, 0LL, 0LL) )
        {
          v0 = 1;
          CloseHandle(hObject[0]);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v0;
}
