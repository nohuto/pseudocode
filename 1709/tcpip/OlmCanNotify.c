/*
 * XREFs of OlmCanNotify @ 0x1C00AA2F4
 * Callers:
 *     TcpFlushTcbDelivery @ 0x1C0030B50 (TcpFlushTcbDelivery.c)
 *     TcpIoControlTcb @ 0x1C0072150 (TcpIoControlTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmCanNotify(__int64 a1)
{
  __int64 v1; // rax
  char v2; // cl

  v1 = *(_QWORD *)(a1 + 696);
  v2 = 0;
  if ( !v1 || (*(_DWORD *)(v1 + 80) & 2) == 0 )
    return 1;
  return v2;
}
