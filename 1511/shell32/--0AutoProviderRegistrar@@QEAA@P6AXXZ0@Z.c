/*
 * XREFs of ??0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z @ 0x1800C3124
 * Callers:
 *     sub_1800021D0 @ 0x1800021D0 (sub_1800021D0.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     McGenEventTracingRegister @ 0x1805CFBF0 (McGenEventTracingRegister.c)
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

  g_ProviderRegistrationMicrosoft_Windows_Deplorch = (LPWSTR)&sub_1800C5DB0;
  if ( sub_1800C32C0 && !Microsoft_Windows_DeplorchHandle )
  {
    v3 = 0;
    if ( McGenTracingSupportInit )
    {
      v4 = McGenPreVista;
LABEL_14:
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
        ((void (__fastcall *)())PfnEventRegister)();
      }
      return (AutoProviderRegistrar *)&g_ProviderRegistrationMicrosoft_Windows_Deplorch;
    }
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( !GetVersionExW(&VersionInformation) )
      goto LABEL_8;
    v4 = VersionInformation.dwMajorVersion < 6;
    McGenPreVista = VersionInformation.dwMajorVersion < 6;
    if ( VersionInformation.dwMajorVersion > 6
      || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
    {
      v3 = 1;
    }
    if ( VersionInformation.dwMajorVersion >= 6 )
    {
LABEL_8:
      ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
      if ( ModuleHandleW || v3 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
      {
        PfnEventWrite = (__int64)GetProcAddress(ModuleHandleW, "EventWrite");
        if ( PfnEventWrite )
        {
          PfnEventRegister = (LPWSTR)GetProcAddress(ModuleHandleW, "EventRegister");
          if ( PfnEventRegister )
          {
            PfnEventUnregister = (LPWSTR)GetProcAddress(ModuleHandleW, "EventUnregister");
            if ( PfnEventUnregister )
            {
              v4 = McGenPreVista;
              goto LABEL_13;
            }
          }
          PfnEventRegister = (LPWSTR)McGenEventTracingRegister;
        }
      }
      v4 = 1;
      McGenPreVista = 1;
    }
LABEL_13:
    McGenTracingSupportInit = 1;
    goto LABEL_14;
  }
  return (AutoProviderRegistrar *)&g_ProviderRegistrationMicrosoft_Windows_Deplorch;
}
