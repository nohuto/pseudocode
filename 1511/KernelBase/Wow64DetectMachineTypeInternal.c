/*
 * XREFs of Wow64DetectMachineTypeInternal @ 0x180058574
 * Callers:
 *     ConstructKernelKeyPath @ 0x180020730 (ConstructKernelKeyPath.c)
 *     GetSystemWow64DirectoryW @ 0x180058410 (GetSystemWow64DirectoryW.c)
 *     GetSystemWow64DirectoryA @ 0x180079950 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 Wow64DetectMachineTypeInternal()
{
  __int64 result; // rax
  unsigned __int16 v1; // bx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  _STRING Name; // [rsp+30h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+50h] [rbp+8h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  result = (unsigned __int16)CachedMachine;
  if ( !CachedMachine )
  {
    v1 = 332;
    RtlInitUnicodeString(&DestinationString, L"ntdll.dll");
    if ( LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle) >= 0 )
    {
      RtlInitString(&Name, "RtlWow64GetCurrentMachine");
      if ( LdrGetProcedureAddress(DllHandle, &Name, 0, &ProcedureAddress) >= 0 )
      {
        if ( NtCurrentTeb()->WowTebOffset )
          v1 = ((__int64 (__fastcall *)(PVOID))ProcedureAddress)(ProcedureAddress);
      }
    }
    CachedMachine = v1;
    return v1;
  }
  return result;
}
