/*
 * XREFs of ?RunPendingGPOs@@YAXXZ @ 0x18008F900
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x18009D408 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     Template_z @ 0x1801843D8 (Template_z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z @ 0x1802E940C (-RemovePathFromCommand@@YAPEBGPEBG@Z.c)
 */

void __fastcall RunPendingGPOs(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int i; // ebx
  const unsigned __int16 *v3; // rax
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rax
  __int64 v6; // rcx
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD lpcbData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-B4h] BYREF
  WCHAR ValueName[16]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Data[64]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR szCmdName[264]; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR Buffer[264]; // [rsp+308h] [rbp+200h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    TemplateEventDescriptor(a1, &Shell32_ActiveSetup_RunPendingGPOs_Start);
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 1u, &hKey) )
  {
    GetTempPathW(0x104u, Buffer);
    for ( i = 1; ; ++i )
    {
      StringCchPrintfW(ValueName, 0x10uLL, L"Path%d", i);
      lpcbData = 520;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)szCmdName, &lpcbData) )
        break;
      StringCchPrintfW(ValueName, 0x10uLL, L"Section%d", i);
      cbData = 128;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)Data, &cbData) )
        break;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
      {
        v3 = RemovePathFromCommand(szCmdName);
        Template_z(v4, &Shell32_ActiveSetup_RunSetupCommand_Start, v3);
      }
      RunSetupCommandW(0LL, szCmdName, Data, Buffer, 0LL, 0LL, 5u, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
      {
        v5 = RemovePathFromCommand(szCmdName);
        Template_z(v6, &Shell32_ActiveSetup_RunSetupCommand_Stop, v5);
      }
    }
    RegCloseKey(hKey);
  }
  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    TemplateEventDescriptor(v1, &Shell32_ActiveSetup_RunPendingGPOs_Stop);
}
