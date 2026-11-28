/*
 * XREFs of PcwDisconnectCounterSet @ 0x180073CD0
 * Callers:
 *     PerfpCloseCounterSet @ 0x180073C14 (PerfpCloseCounterSet.c)
 * Callees:
 *     PcwpSendIoctl @ 0x180065398 (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwDisconnectCounterSet(PVOID OutputBuffer, __int64 a2)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ecx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  v2 = PcwpSendIoctl(0x22402Fu, &v5, 8u, OutputBuffer, 1u, &v6);
  v3 = 0;
  if ( v2 < 0 )
    return (unsigned int)v2;
  return v3;
}
