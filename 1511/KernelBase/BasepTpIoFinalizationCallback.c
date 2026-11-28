/*
 * XREFs of BasepTpIoFinalizationCallback @ 0x180069DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

BOOLEAN __fastcall BasepTpIoFinalizationCallback(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v4)(__int64, __int64); // rbx
  BOOLEAN result; // al

  v2 = a2[3];
  v4 = (__int64 (__fastcall *)(__int64, __int64))a2[1];
  result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
  if ( v4 )
    return v4(a1, v2);
  return result;
}
