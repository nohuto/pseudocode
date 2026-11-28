/*
 * XREFs of PcwIsNotifierAlive @ 0x1800D1370
 * Callers:
 *     PerfpEndQuery @ 0x1800D2880 (PerfpEndQuery.c)
 * Callees:
 *     PcwpSendIoctl @ 0x180077D40 (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwIsNotifierAlive(PVOID OutputBuffer, __int64 a2, _QWORD *a3)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ecx
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v6[0] = *a3;
  v6[1] = a2;
  v3 = PcwpSendIoctl(0x22403Fu, v6, 0x10u, OutputBuffer, 1u, &v7);
  v4 = 0;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return v4;
}
