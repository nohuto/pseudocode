/*
 * XREFs of ??1?$static_lazy@VFapTelemetryClass@@@details@wil@@QEAA@XZ @ 0x180086D80
 * Callers:
 *     ??__Fwrapper@?1??Instance@FapTelemetryClass@@KAPEAV1@XZ@YAXXZ @ 0x180099C80 (--__Fwrapper@-1--Instance@FapTelemetryClass@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_EFapTelemetryClass@@UEAAPEAXI@Z @ 0x180086DD0 (--_EFapTelemetryClass@@UEAAPEAXI@Z.c)
 */

unsigned int __fastcall wil::details::static_lazy<FapTelemetryClass>::~static_lazy<FapTelemetryClass>(__int64 a1)
{
  unsigned int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`FapTelemetryClass::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (unsigned int)FapTelemetryClass::`vector deleting destructor'((FapTelemetryClass *)Context, 0);
  }
  return result;
}
