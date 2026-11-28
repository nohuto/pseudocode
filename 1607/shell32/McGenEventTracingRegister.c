/*
 * XREFs of McGenEventTracingRegister @ 0x180578D10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall McGenEventTracingRegister(
        LPCGUID ControlGuid,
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
        PfnEventRegister = (__int64 (__fastcall *)(LPCGUID))GetProcAddress(ModuleHandleW, "EventRegister");
        if ( PfnEventRegister )
        {
          PfnEventUnregister = (__int64)GetProcAddress(ModuleHandleW, "EventUnregister");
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
  {
    if ( !a2 )
      a2 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))McGenControlCallbackV2;
    return (unsigned int)((__int64 (__fastcall *)(LPCGUID, ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID), void *, _QWORD *))PfnEventRegister)(
                           ControlGuid,
                           a2,
                           a3,
                           a4);
  }
  if ( a3 )
  {
    if ( !a2 )
      a2 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))McGenControlCallback;
    *a4 = a3;
    TraceGuidReg.Guid = ControlGuid;
    TraceGuidReg.RegHandle = 0LL;
    return RegisterTraceGuidsW(a2, a3, ControlGuid, 1u, &TraceGuidReg, 0LL, 0LL, (PTRACEHANDLE)a3);
  }
  return 87;
}
