/*
 * XREFs of OlmCanNotify @ 0x1C011EF8C
 * Callers:
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 *     TcpFlushTcbDelivery @ 0x1C011D158 (TcpFlushTcbDelivery.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmCanNotify(__int64 a1)
{
  __int64 v1; // rax
  char v2; // cl

  v1 = *(_QWORD *)(a1 + 672);
  v2 = 0;
  if ( !v1 || (*(_DWORD *)(v1 + 80) & 2) == 0 )
    return 1;
  return v2;
}
