/*
 * XREFs of McGenEventTracingRegister @ 0x140056470
 * Callers:
 *     ??0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z @ 0x140024910 (--0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z.c)
 *     sub_140024A90 @ 0x140024A90 (sub_140024A90.c)
 *     McGenEventTracingRegister @ 0x140056470 (McGenEventTracingRegister.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     McGenEventTracingRegister @ 0x140056470 (McGenEventTracingRegister.c)
 */

__int64 __fastcall McGenEventTracingRegister(
        const GUID *a1,
        ULONG (__cdecl *a2)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID),
        void *a3,
        _QWORD *a4)
{
  unsigned int v4; // ebx
  int v10; // esi
  char v11; // al
  HMODULE ModuleHandleW; // rdi
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-178h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-168h] BYREF

  v4 = 0;
  if ( !a4 )
    return 87LL;
  if ( *a4 )
    return v4;
  v10 = 0;
  if ( McGenTracingSupportInit )
  {
    v11 = McGenPreVista;
    goto LABEL_22;
  }
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( !GetVersionExW(&VersionInformation) )
    goto LABEL_11;
  v11 = VersionInformation.dwMajorVersion < 6;
  McGenPreVista = VersionInformation.dwMajorVersion < 6;
  if ( VersionInformation.dwMajorVersion > 6
    || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
  {
    v10 = 1;
  }
  if ( VersionInformation.dwMajorVersion >= 6 )
  {
LABEL_11:
    ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
    if ( ModuleHandleW || v10 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
    {
      PfnEventWrite = (__int64)GetProcAddress(ModuleHandleW, "EventWrite");
      if ( PfnEventWrite )
      {
        PfnEventRegister = GetProcAddress(ModuleHandleW, "EventRegister");
        if ( PfnEventRegister )
        {
          PfnEventUnregister = (__int64 (__fastcall *)(_QWORD))GetProcAddress(ModuleHandleW, "EventUnregister");
          if ( PfnEventUnregister )
          {
            v11 = McGenPreVista;
            goto LABEL_20;
          }
        }
        PfnEventRegister = McGenEventTracingRegister;
      }
    }
    v11 = 1;
    McGenPreVista = 1;
  }
LABEL_20:
  McGenTracingSupportInit = 1;
LABEL_22:
  if ( !v11 )
    return (unsigned int)PfnEventRegister();
  if ( a3 )
  {
    if ( !a2 )
      a2 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))McGenControlCallback;
    *a4 = a3;
    TraceGuidReg.Guid = a1;
    TraceGuidReg.RegHandle = 0LL;
    return RegisterTraceGuidsW(a2, a3, a1, 1u, &TraceGuidReg, 0LL, 0LL, (PTRACEHANDLE)a3);
  }
  return 87;
}
