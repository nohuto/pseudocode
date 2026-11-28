/*
 * XREFs of ?StaticEtwBufferCallback@CETWConsumer@Diagnostics@Microsoft@@CAKPEAU_EVENT_TRACE_LOGFILEW@@@Z @ 0x180078260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StaticEtwBufferCallback(struct _EVENT_TRACE_LOGFILEW *a1)
{
  __int64 result; // rax

  result = 1LL;
  ++*((_DWORD *)a1->Context + 77);
  return result;
}
