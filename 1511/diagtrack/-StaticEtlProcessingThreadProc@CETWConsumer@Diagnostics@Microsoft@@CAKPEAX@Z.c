/*
 * XREFs of ?StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180007130
 * Callers:
 *     <none>
 * Callees:
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180007754 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StaticEtlProcessingThreadProc(volatile __int32 *a1)
{
  __int64 result; // rax

  result = Microsoft::Diagnostics::CETWConsumer::EtlProcessingThreadProc((Microsoft::Diagnostics::CETWConsumer *)a1);
  _InterlockedExchange(a1 + 18, 0);
  return result;
}
