/*
 * XREFs of TcpCanTcbSend @ 0x1C011B178
 * Callers:
 *     TcpRestartTcbSend @ 0x1C011BA40 (TcpRestartTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanTcbSend(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_QWORD *)(a1 + 264) || (TcpThFlags[*(int *)(a1 + 108)] & 3) != 0 )
    return 1;
  return v1;
}
