/*
 * XREFs of TlCleanup @ 0x1C0207588
 * Callers:
 *     DriverEntry @ 0x1C023286C (DriverEntry.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C01169B0 (TcpngpDereferenceDriver.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 */

NTSTATUS TlCleanup()
{
  NTSTATUS result; // eax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_f9965875b7553bb544f7c696bd87966f_Traceguids);
  }
  TcpngpDereferenceDriver();
  RtlInvokeStopRoutines(&TcpngStartStopRoutines, 4LL, &TcpngStartedModules);
  result = KeWaitForSingleObject(&TcpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((_DWORD *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xEu,
               (__int64)&WPP_f9965875b7553bb544f7c696bd87966f_Traceguids);
  }
  return result;
}
