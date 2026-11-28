/*
 * XREFs of ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x1800A8824
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x1800C26C8 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x180071DFC (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x180071F3C (-IsEffectiveLowIL@@YAJXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z @ 0x1800A7700 (-GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z.c)
 *     ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x1800A8CAC (--$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA.c)
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x1800A8D24 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z @ 0x1801430D0 (-CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?IsWUDFHostProcess@@YA_NXZ @ 0x1802F970C (-IsWUDFHostProcess@@YA_NXZ.c)
 *     ?_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z @ 0x1802F98F0 (-_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x1802F9B64 (-_PumpForCache@@YAXPEBG@Z.c)
 */

_BOOL8 __fastcall _QueryClassInterfaceAndOrLogData(char *a1, const WCHAR *a2, int a3, __int64 a4, int a5)
{
  int v5; // edi
  int v6; // esi
  BOOL v9; // ebx
  unsigned __int64 v10; // r15
  const unsigned __int16 *v11; // r14
  unsigned int v12; // ecx
  int hProcess; // eax
  struct _SECURITY_ATTRIBUTES *v14; // r8
  struct _SECURITY_ATTRIBUTES *v15; // r9
  wil::TraceLoggingProvider *v16; // rax
  LPDWORD pcbData; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v19; // [rsp+38h] [rbp-C8h]
  _BYTE v20[8]; // [rsp+50h] [rbp-B0h] BYREF
  struct _PROCESS_INFORMATION phkResult; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v23; // [rsp+80h] [rbp-80h] BYREF
  char *v24; // [rsp+90h] [rbp-70h] BYREF
  int Data; // [rsp+A0h] [rbp-60h] BYREF
  DWORD ExitCode; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v27; // [rsp+ACh] [rbp-54h] BYREF
  _DWORD pvData[4]; // [rsp+B0h] [rbp-50h] BYREF
  struct _STARTUPINFOW v29; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Value[96]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR CommandLine[368]; // [rsp+400h] [rbp+300h] BYREF

  v5 = a5;
  v24 = a1;
  v6 = a3;
  v23 = a2;
  Data = a3;
  v22 = a4;
  v9 = 0;
  if ( a5 )
  {
LABEL_13:
    if ( v5 != 1 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( CompareStringOrdinal(a2, -1, L"{000214E6-0000-0000-C000-000000000046}", -1, 1) != 2
    && CompareStringOrdinal(a2, -1, L"{ADD8BA80-002B-11D0-8F0F-00C04FD7D062}", -1, 1) != 2 )
  {
    if ( v6 != 4 )
      goto LABEL_15;
    v5 = 1;
LABEL_14:
    v6 = 0xFFFF;
    Data = 0xFFFF;
    goto LABEL_15;
  }
  v10 = 0xFFFFFFFF80000000uLL;
  v11 = L"CLSID\\";
  if ( IsWUDFHostProcess() )
  {
    v10 = -2147483646LL;
    v11 = L"Software\\Classes\\CLSID\\";
  }
  if ( (int)StringCchCopyW(SubKey, 0xA7uLL, v11) >= 0
    && (int)StringCchCatW(SubKey, 167LL, a1) >= 0
    && (int)StringCchCatW(SubKey, 167LL, (char *)L"\\ShellFolder") >= 0
    && !RegOpenKeyExW((HKEY)v10, SubKey, 0, 0x20019u, (PHKEY)&phkResult) )
  {
    v5 = 1;
    RegCloseKey((HKEY)phkResult.hProcess);
    goto LABEL_13;
  }
LABEL_15:
  if ( (int)StringCchPrintfW(Value, 0x5CuLL, L"%s %s 0x%X", a1, a2, v6) < 0 )
    return v9;
  v27 = 4;
  if ( !v5
    && !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          0x10u,
          0LL,
          pvData,
          &v27) )
  {
    v9 = pvData[0] != 0;
    goto LABEL_41;
  }
  if ( !GetQICacheEntry(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          (struct QICACHEENTRY *)&phkResult)
    && ((unsigned int)IsEffectiveLowIL(v12)
     || !GetQICacheEntry(
           L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached",
           Value,
           (struct QICACHEENTRY *)&phkResult)) )
  {
    goto LABEL_24;
  }
  hProcess = (int)phkResult.hProcess;
  if ( LODWORD(phkResult.hProcess) )
  {
LABEL_40:
    v9 = hProcess;
    goto LABEL_41;
  }
  if ( (unsigned int)_CacheTimeValid((union _ULARGE_INTEGER)phkResult.hThread) )
  {
    hProcess = (int)phkResult.hProcess;
    goto LABEL_40;
  }
LABEL_24:
  if ( v5 == 1 )
    goto LABEL_25;
  if ( GetSystemDirectoryW(SubKey, 0x104u) && PathCchAppend(SubKey, 0x104uLL, L"verclsid.exe") >= 0 )
  {
    LODWORD(pcbData) = v6;
    if ( (int)StringCchPrintfW(CommandLine, 0x16CuLL, L"\"%s\" /S /C %s /I %s /X 0x%X", SubKey) < 0 )
      goto LABEL_26;
    v29.cb = 104;
    memset_0(&v29.lpReserved, 0, 0x60uLL);
    if ( (unsigned int)CreateProcessWithImpersonation(
                         SubKey,
                         CommandLine,
                         v14,
                         v15,
                         (int)a1,
                         (unsigned int)a2,
                         pcbData,
                         v19,
                         &v29,
                         &phkResult) )
    {
      if ( WaitForSingleObject(phkResult.hProcess, 0x3A98u) || !GetExitCodeProcess(phkResult.hProcess, &ExitCode) )
        TerminateProcess(phkResult.hProcess, 2u);
      else
        v9 = ExitCode == 0;
      CloseHandle(phkResult.hThread);
      CloseHandle(phkResult.hProcess);
      goto LABEL_26;
    }
    if ( GetLastError() != 2 && GetLastError() != 1816 )
    {
LABEL_26:
      _CacheEntry(Value, v9);
      goto LABEL_41;
    }
LABEL_25:
    v9 = 1;
    goto LABEL_26;
  }
LABEL_41:
  v16 = Shell32LoggingTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v16) )
  {
    ExitCode = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
           L"HasFlushedShellExtCache",
           0x10u,
           0LL,
           &phkResult,
           &ExitCode)
      || !LODWORD(phkResult.hProcess) )
    {
      Data = 1;
      if ( !RegSetKeyValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
              L"HasFlushedShellExtCache",
              4u,
              &Data,
              4u) )
      {
        _PumpForCache(L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached");
        _PumpForCache(L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached");
      }
    }
    else if ( v9 )
    {
      v20[0] = 0;
      Shell32LoggingTelemetry::ShellExtensionList<unsigned short const * &,unsigned short const * &,unsigned long &,unsigned short const * &,bool>(
        (unsigned int)&v24,
        (unsigned int)&v23,
        (unsigned int)&Data,
        (unsigned int)&v22,
        (__int64)v20);
    }
  }
  return v9;
}
