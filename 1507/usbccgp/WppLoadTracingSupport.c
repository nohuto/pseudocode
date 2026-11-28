/*
 * XREFs of WppLoadTracingSupport @ 0x1C001F8A8
 * Callers:
 *     DriverEntry @ 0x1C0027018 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
 */

_KDPC *WppLoadTracingSupport()
{
  _KDPC *result; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  WPP_MAIN_CB.Queue.Wcb.DeviceObject = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  WPP_MAIN_CB.Queue.Wcb.DeviceContext = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  WPP_MAIN_CB.Queue.Wcb.CurrentIrp = MmGetSystemRoutineAddress(&DestinationString);
  result = (_KDPC *)WPP_MAIN_CB.Queue.Wcb.DeviceObject;
  WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 2;
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject )
    result = (_KDPC *)((__int64 (__fastcall *)(unsigned int *, _QWORD, _QWORD, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceObject)(
                        &v2,
                        0LL,
                        0LL,
                        0LL);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = (_KDPC *)MmGetSystemRoutineAddress(&DestinationString);
    WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc = result;
    if ( result )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = (_KDPC *)MmGetSystemRoutineAddress(&DestinationString);
      *(_QWORD *)&WPP_MAIN_CB.AlignmentRequirement = result;
      WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 4;
    }
  }
  return result;
}
