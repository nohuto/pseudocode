/*
 * XREFs of TcpMppTerminate @ 0x1C01259C4
 * Callers:
 *     TcpMppInitialize @ 0x1C00AA7AC (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C01259F0 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C01BDE38;
  if ( (dword_1C01BDE38 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C01BDDD8);
  return result;
}
