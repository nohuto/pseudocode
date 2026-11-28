/*
 * XREFs of TcpMppTerminate @ 0x1C012BA34
 * Callers:
 *     TcpMppInitialize @ 0x1C00ABBE0 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C012BA60 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C01E4138;
  if ( (dword_1C01E4138 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C01E40D8);
  return result;
}
