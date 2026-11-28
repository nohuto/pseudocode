/*
 * XREFs of TcpMppTerminate @ 0x1C012C304
 * Callers:
 *     TcpMppInitialize @ 0x1C0094F28 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C012C330 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C01CF0D8;
  if ( (dword_1C01CF0D8 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C01CF078);
  return result;
}
