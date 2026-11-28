/*
 * XREFs of TcpStartSynTcbModule @ 0x1C007EA70
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C007F7D0 (PplCreateLookasideList.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 __fastcall TcpStartSynTcbModule(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  SynTcbPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0xC0uLL, 0x54536354u, 0, 0x54536354u);
  if ( SynTcbPool )
  {
    TcpStartedModules |= 8uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v3, &TCPIP_MEMORY_FAILURES, v4, L"SYN-TCB pool (TCP)");
    return 3221225495LL;
  }
}
