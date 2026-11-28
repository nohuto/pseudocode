/*
 * XREFs of ?GetManualOverride@@YAKXZ @ 0x180002830
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180002300 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x180008C90 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 GetManualOverride(void)
{
  unsigned int v0; // edi
  unsigned int v1; // ebx
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  unsigned int Data; // [rsp+58h] [rbp+10h] BYREF
  DWORD Type; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  v0 = 0;
  v1 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\TabletPC", 0, 0x20019u, &hKey) )
  {
    Data = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"AutoStart", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 && cbData == 4 )
      v1 = Data;
    RegCloseKey(hKey);
    if ( (v1 & 3) != 3 )
      return v1;
    return v0;
  }
  return v1;
}
