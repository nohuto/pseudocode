/*
 * XREFs of PcwCompleteNotification @ 0x1800DA520
 * Callers:
 *     PerfpReplyNotification @ 0x1800DCA80 (PerfpReplyNotification.c)
 * Callees:
 *     PcwpSendIoctl @ 0x18007D600 (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwCompleteNotification(PVOID OutputBuffer, __int64 a2, int a3, __int64 a4, int a5)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ecx
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+44h] [rbp-14h]

  v8[0] = a2;
  v8[1] = a4;
  v9 = a5;
  v10 = a3;
  v5 = PcwpSendIoctl(0x22402Bu, v8, 0x18u, OutputBuffer, 1u, &a5);
  v6 = 0;
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v6;
}
