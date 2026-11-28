/*
 * XREFs of TcpStartReassemblyModule @ 0x1C00B1040
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00B1CB4 (PplCreateLookasideList.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 __fastcall TcpStartReassemblyModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  ReassemblyPool = (PVOID)PplCreateLookasideList(0LL, 0LL, a3, 0LL, 48LL, 1213358932, 0, 1213358932);
  if ( ReassemblyPool )
  {
    TcpStartedModules |= 0x20000uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"reassembly pool (TCP)");
    return 3221225495LL;
  }
}
