/*
 * XREFs of WppLoadTracingSupport @ 0x1C0021F8C
 * Callers:
 *     DriverEntry @ 0x1C002D060 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

void *WppLoadTracingSupport()
{
  void *result; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  WPP_MAIN_CB.Queue.Wcb.CurrentIrp = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  WPP_MAIN_CB.Queue.Wcb.DeviceObject = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  *(_QWORD *)&WPP_MAIN_CB.AlignmentRequirement = MmGetSystemRoutineAddress(&DestinationString);
  result = WPP_MAIN_CB.Queue.Wcb.CurrentIrp;
  LODWORD(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) = 2;
  if ( WPP_MAIN_CB.Queue.Wcb.CurrentIrp )
    result = (void *)((__int64 (__fastcall *)(unsigned int *, _QWORD, _QWORD, _QWORD))WPP_MAIN_CB.Queue.Wcb.CurrentIrp)(
                       &v2,
                       0LL,
                       0LL,
                       0LL);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = MmGetSystemRoutineAddress(&DestinationString);
    *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = result;
    if ( result )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = MmGetSystemRoutineAddress(&DestinationString);
      *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type = result;
      LODWORD(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) = 4;
    }
  }
  return result;
}
