/*
 * XREFs of TcpNlClientDeleteInterface @ 0x1C00BA320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpNlClientDeleteInterface(_QWORD *a1)
{
  return OlmNotifyDeleteInterface(*a1, *(unsigned int *)(a1[1] + 8LL));
}
