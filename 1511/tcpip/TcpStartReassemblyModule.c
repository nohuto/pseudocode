/*
 * XREFs of TcpStartReassemblyModule @ 0x1C00923C0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C0093190 (PplCreateLookasideList.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 */

__int64 __fastcall TcpStartReassemblyModule(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  ReassemblyPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0x30uLL, 0x48526354u, 0, 0x48526354u);
  if ( ReassemblyPool )
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x20000u);
    return 0LL;
  }
  else
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v3, &TCPIP_MEMORY_FAILURES, v4, L"reassembly pool (TCP)");
    return 3221225495LL;
  }
}
