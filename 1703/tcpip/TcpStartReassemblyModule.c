/*
 * XREFs of TcpStartReassemblyModule @ 0x1C009C4B0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C009D198 (PplCreateLookasideList.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 */

__int64 __fastcall TcpStartReassemblyModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  ReassemblyPool = (PVOID)PplCreateLookasideList(0LL, 0LL, a3, 0LL, 48LL, 1213358932, 0, 1213358932);
  if ( ReassemblyPool )
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x20000u);
    return 0LL;
  }
  else
  {
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v3, &TCPIP_MEMORY_FAILURES, v4, L"reassembly pool (TCP)");
    return 3221225495LL;
  }
}
