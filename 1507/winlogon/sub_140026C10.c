/*
 * XREFs of sub_140026C10 @ 0x140026C10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     McGenEventTracingRegister @ 0x140054EF0 (McGenEventTracingRegister.c)
 */

void sub_140026C10()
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
LABEL_13:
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
        PfnEventRegister();
      }
      return;
    }
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( !GetVersionExW(&VersionInformation) )
      goto LABEL_7;
    v1 = VersionInformation.dwMajorVersion < 6;
    McGenPreVista = VersionInformation.dwMajorVersion < 6;
    if ( VersionInformation.dwMajorVersion > 6
      || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
    {
      v0 = 1;
    }
    if ( VersionInformation.dwMajorVersion >= 6 )
    {
LABEL_7:
      ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
      if ( ModuleHandleW || v0 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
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
              v1 = McGenPreVista;
              goto LABEL_12;
            }
          }
          PfnEventRegister = McGenEventTracingRegister;
        }
      }
      v1 = 1;
      McGenPreVista = 1;
    }
LABEL_12:
    McGenTracingSupportInit = 1;
    goto LABEL_13;
  }
}
