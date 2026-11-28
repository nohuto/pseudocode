/*
 * XREFs of OlmCanNotify @ 0x1C0125420
 * Callers:
 *     TcpFlushRequestReceive @ 0x1C000A34C (TcpFlushRequestReceive.c)
 *     TcpFlushTcbDelivery @ 0x1C005D850 (TcpFlushTcbDelivery.c)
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
