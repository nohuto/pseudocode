/*
 * XREFs of TcpMppTerminate @ 0x1C013174C
 * Callers:
 *     TcpMppInitialize @ 0x1C00B8E2C (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C0131780 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C01F60D8;
  if ( (dword_1C01F60D8 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C01F6078);
  return result;
}
