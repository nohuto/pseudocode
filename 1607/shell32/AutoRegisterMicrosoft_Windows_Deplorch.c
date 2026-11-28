/*
 * XREFs of AutoRegisterMicrosoft_Windows_Deplorch @ 0x180070530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void AutoRegisterMicrosoft_Windows_Deplorch()
{
  int v0; // edi
  char v1; // al
  HMODULE ModuleHandleW; // rbx
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-138h] BYREF

  if ( !Microsoft_Windows_DeplorchHandle )
  {
    v0 = 0;
    if ( McGenTracingSupportInit )
    {
      v1 = McGenPreVista;
LABEL_15:
      if ( v1 )
      {
        TraceGuidReg.RegHandle = 0LL;
        Microsoft_Windows_DeplorchHandle = (__int64)&Microsoft_Windows_Deplorch_Context;
        TraceGuidReg.Guid = &Microsoft_Windows_Deplorch;
        RegisterTraceGuidsW(
          McGenControlCallback,
          &Microsoft_Windows_Deplorch_Context,
          &Microsoft_Windows_Deplorch,
          1u,
          &TraceGuidReg,
          0LL,
          0LL,
          &Microsoft_Windows_Deplorch_Context);
      }
      else
      {
        ((void (__fastcall *)(const GUID *, void (__fastcall *)(__int64, int, char, __int64, __int64, int, __int64), ULONG64 *, __int64 *))PfnEventRegister)(
          &Microsoft_Windows_Deplorch,
          McGenControlCallbackV2,
          &Microsoft_Windows_Deplorch_Context,
          &Microsoft_Windows_DeplorchHandle);
      }
      return;
    }
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( !GetVersionExW(&VersionInformation) )
      goto LABEL_9;
    v1 = VersionInformation.dwMajorVersion < 6;
    McGenPreVista = VersionInformation.dwMajorVersion < 6;
    if ( VersionInformation.dwMajorVersion > 6
      || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
    {
      v0 = 1;
    }
    if ( VersionInformation.dwMajorVersion >= 6 )
    {
LABEL_9:
      ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
      if ( ModuleHandleW || v0 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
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
              v1 = McGenPreVista;
              goto LABEL_14;
            }
          }
          PfnEventRegister = McGenEventTracingRegister;
        }
      }
      v1 = 1;
      McGenPreVista = 1;
    }
LABEL_14:
    McGenTracingSupportInit = 1;
    goto LABEL_15;
  }
}
