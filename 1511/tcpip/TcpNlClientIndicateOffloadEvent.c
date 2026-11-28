/*
 * XREFs of TcpNlClientIndicateOffloadEvent @ 0x1C009DB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpNlClientIndicateOffloadEvent(__int64 a1)
{
  return OlmNotifyOffloadEventInterface(*(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL));
}
