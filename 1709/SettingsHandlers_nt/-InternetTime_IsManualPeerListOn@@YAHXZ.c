/*
 * XREFs of ?InternetTime_IsManualPeerListOn@@YAHXZ @ 0x1801F5D50
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D0AF0 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 */

__int64 InternetTime_IsManualPeerListOn(void)
{
  unsigned int v0; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-238h] BYREF
  DWORD pdwType[3]; // [rsp+34h] [rbp-234h] BYREF
  WCHAR pszStr1[264]; // [rsp+40h] [rbp-228h] BYREF

  v0 = 1;
  memset_0(pszStr1, 0, 0x208uLL);
  pcbData = 520;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Services\\W32Time\\Parameters",
          L"Type",
          pdwType,
          pszStr1,
          &pcbData)
    && (!StrCmpICW(pszStr1, L"NT5DS") || !StrCmpICW(pszStr1, L"NoSync")) )
  {
    return 0;
  }
  return v0;
}
