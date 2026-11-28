/*
 * XREFs of ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180033060
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x180034750 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x18001AE68 (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x18001AF54 (-IsEffectiveLowIL@@YAJXZ.c)
 *     ?CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z @ 0x18001DC44 (-CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@.c)
 *     ?GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z @ 0x180032EA8 (-GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z.c)
 *     ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x1800333D4 (--$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA.c)
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x1800334AC (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z @ 0x1802490D8 (-_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x180249380 (-_PumpForCache@@YAXPEBG@Z.c)
 */

__int64 __fastcall _QueryClassInterfaceAndOrLogData(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        int a3,
        __int64 a4,
        int a5)
{
  int v5; // esi
  int v6; // edi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  unsigned int hProcess; // eax
  wil::TraceLoggingProvider *v12; // rax
  struct _SECURITY_ATTRIBUTES *v14; // r8
  struct _SECURITY_ATTRIBUTES *v15; // r9
  __int64 v16; // rdx
  WCHAR *v17; // rcx
  int v18; // r9d
  WCHAR v19; // ax
  __int64 v20; // rax
  WCHAR *v21; // rcx
  int v22; // edx
  __int64 v23; // rcx
  int v24; // r9d
  WCHAR *v25; // rax
  __int64 v26; // r12
  __int64 v27; // rdx
  char *v28; // r8
  WCHAR v29; // cx
  LPDWORD pcbData; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v31; // [rsp+38h] [rbp-C8h]
  char v32[8]; // [rsp+50h] [rbp-B0h] BYREF
  struct _PROCESS_INFORMATION hHandle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v35; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 *v36; // [rsp+90h] [rbp-70h] BYREF
  int Data; // [rsp+A0h] [rbp-60h] BYREF
  DWORD ExitCode; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v39; // [rsp+ACh] [rbp-54h] BYREF
  int pvData[4]; // [rsp+B0h] [rbp-50h] BYREF
  struct _STARTUPINFOW v41; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Value[96]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR CommandLine[368]; // [rsp+400h] [rbp+300h] BYREF

  v5 = a5;
  v6 = a3;
  v36 = a1;
  v35 = a2;
  Data = a3;
  v9 = 0;
  v34 = a4;
  if ( a5 )
  {
    if ( a5 != 1 )
      goto LABEL_4;
    goto LABEL_3;
  }
  if ( CompareStringOrdinal(a2, -1, L"{000214E6-0000-0000-C000-000000000046}", -1, 1) == 2
    || CompareStringOrdinal(a2, -1, L"{ADD8BA80-002B-11D0-8F0F-00C04FD7D062}", -1, 1) == 2 )
  {
    v16 = 167LL;
    v17 = Buffer;
    v18 = 0;
    while ( v16 != -2147483479 )
    {
      v19 = *(WCHAR *)((char *)v17 + (char *)L"CLSID\\" - (char *)Buffer);
      if ( !v19 )
        break;
      *v17++ = v19;
      if ( !--v16 )
      {
        --v17;
        v18 = -2147024774;
        break;
      }
    }
    *v17 = 0;
    if ( v18 >= 0 && (int)StringCchCatW(Buffer, 0xA7uLL, a1) >= 0 )
    {
      v20 = 167LL;
      v21 = Buffer;
      do
      {
        if ( !*v21 )
          break;
        ++v21;
        --v20;
      }
      while ( v20 );
      v22 = -2147024809;
      if ( v20 )
      {
        v22 = 0;
        v23 = 167 - v20;
      }
      else
      {
        v23 = 0LL;
      }
      if ( v22 >= 0 )
      {
        v24 = 0;
        v25 = &Buffer[v23];
        v26 = 167 - v23;
        if ( 167 == v23 )
          goto LABEL_56;
        v27 = 2147483646LL;
        v28 = (char *)((char *)L"\\ShellFolder" - (char *)v25);
        while ( v27 )
        {
          v29 = *(WCHAR *)((char *)v25 + (_QWORD)v28);
          if ( !v29 )
            break;
          *v25 = v29;
          --v27;
          ++v25;
          if ( !--v26 )
            goto LABEL_56;
        }
        if ( !v26 )
        {
LABEL_56:
          --v25;
          v24 = -2147024774;
        }
        *v25 = 0;
        if ( v24 >= 0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, Buffer, 0, 0x20019u, (PHKEY)&hHandle) )
        {
          v5 = 1;
          RegCloseKey((HKEY)hHandle.hProcess);
          goto LABEL_3;
        }
      }
    }
  }
  else if ( v6 == 4 )
  {
    v5 = 1;
LABEL_3:
    v6 = 0xFFFF;
    Data = 0xFFFF;
  }
LABEL_4:
  if ( (int)StringCchPrintfW(Value, 0x5CuLL, L"%s %s 0x%X", a1, a2, v6) < 0 )
    return v9;
  v39 = 4;
  if ( !v5
    && !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          0x10u,
          0LL,
          pvData,
          &v39) )
  {
    if ( pvData[0] )
      v9 = 1;
    goto LABEL_9;
  }
  if ( GetQICacheEntry(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
         Value,
         (struct QICACHEENTRY *)&hHandle)
    || !(unsigned int)IsEffectiveLowIL(v10)
    && GetQICacheEntry(
         L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached",
         Value,
         (struct QICACHEENTRY *)&hHandle) )
  {
    hProcess = (unsigned int)hHandle.hProcess;
    if ( LODWORD(hHandle.hProcess) )
    {
LABEL_8:
      v9 = hProcess;
      goto LABEL_9;
    }
    if ( (unsigned int)_CacheTimeValid((union _ULARGE_INTEGER)hHandle.hThread) )
    {
      hProcess = (unsigned int)hHandle.hProcess;
      goto LABEL_8;
    }
  }
  if ( v5 == 1 )
  {
LABEL_24:
    v9 = 1;
LABEL_25:
    _CacheEntry(Value, v9);
    goto LABEL_9;
  }
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"verclsid.exe") >= 0 )
  {
    LODWORD(pcbData) = v6;
    if ( (int)StringCchPrintfW(CommandLine, 0x16CuLL, L"\"%s\" /S /C %s /I %s /X 0x%X", Buffer) < 0 )
      goto LABEL_25;
    v41.cb = 104;
    memset_0(&v41.lpReserved, 0, 0x60uLL);
    if ( (unsigned int)CreateProcessWithImpersonation(
                         Buffer,
                         CommandLine,
                         v14,
                         v15,
                         (int)a1,
                         (unsigned int)a2,
                         pcbData,
                         v31,
                         &v41,
                         &hHandle) )
    {
      if ( WaitForSingleObject(hHandle.hProcess, 0x3A98u) || !GetExitCodeProcess(hHandle.hProcess, &ExitCode) )
      {
        TerminateProcess(hHandle.hProcess, 2u);
      }
      else if ( !ExitCode )
      {
        v9 = 1;
      }
      CloseHandle(hHandle.hThread);
      CloseHandle(hHandle.hProcess);
      _CacheEntry(Value, v9);
      goto LABEL_9;
    }
    if ( GetLastError() != 2 && GetLastError() != 1816 )
      goto LABEL_25;
    goto LABEL_24;
  }
LABEL_9:
  v12 = (wil::TraceLoggingProvider *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                                       v10,
                                       lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v12) )
  {
    ExitCode = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
           L"HasFlushedShellExtCache",
           0x10u,
           0LL,
           &hHandle,
           &ExitCode)
      || !LODWORD(hHandle.hProcess) )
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
      v32[0] = 0;
      Shell32LoggingTelemetry::ShellExtensionList<unsigned short const * &,unsigned short const * &,unsigned long &,unsigned short const * &,bool>(
        (unsigned int)&v36,
        (unsigned int)&v35,
        (unsigned int)&Data,
        (unsigned int)&v34,
        (__int64)v32);
    }
  }
  return v9;
}
