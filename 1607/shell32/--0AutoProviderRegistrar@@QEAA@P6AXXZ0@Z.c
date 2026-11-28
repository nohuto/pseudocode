/*
 * XREFs of ??0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z @ 0x1800703AC
 * Callers:
 *     _dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x180001730 (_dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

AutoProviderRegistrar *__fastcall AutoProviderRegistrar::AutoProviderRegistrar(
        AutoProviderRegistrar *this,
        void (*a2)(void),
        void (*a3)(void))
{
  int v3; // edi
  char v4; // al
  HMODULE ModuleHandleW; // rbx
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-138h] BYREF

  g_ProviderRegistrationMicrosoft_Windows_Deplorch = AutoUnregisterMicrosoft_Windows_Deplorch;
  if ( AutoRegisterMicrosoft_Windows_Deplorch && !Microsoft_Windows_DeplorchHandle )
  {
    v3 = 0;
    if ( McGenTracingSupportInit )
    {
      v4 = McGenPreVista;
LABEL_16:
      if ( v4 )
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
      return (AutoProviderRegistrar *)&g_ProviderRegistrationMicrosoft_Windows_Deplorch;
    }
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( !GetVersionExW(&VersionInformation) )
      goto LABEL_10;
    v4 = VersionInformation.dwMajorVersion < 6;
    McGenPreVista = VersionInformation.dwMajorVersion < 6;
    if ( VersionInformation.dwMajorVersion > 6
      || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
    {
      v3 = 1;
    }
    if ( VersionInformation.dwMajorVersion >= 6 )
    {
LABEL_10:
      ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
      if ( ModuleHandleW || v3 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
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
              v4 = McGenPreVista;
              goto LABEL_15;
            }
          }
          PfnEventRegister = McGenEventTracingRegister;
        }
      }
      v4 = 1;
      McGenPreVista = 1;
    }
LABEL_15:
    McGenTracingSupportInit = 1;
    goto LABEL_16;
  }
  return (AutoProviderRegistrar *)&g_ProviderRegistrationMicrosoft_Windows_Deplorch;
}
