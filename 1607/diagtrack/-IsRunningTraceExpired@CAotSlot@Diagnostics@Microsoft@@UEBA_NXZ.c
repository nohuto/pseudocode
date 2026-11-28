/*
 * XREFs of ?IsRunningTraceExpired@CAotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1800F5540
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F23FC (-GetTraceUtcRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CAotSlot::IsRunningTraceExpired(Microsoft::Diagnostics::CAotSlot *this)
{
  unsigned __int64 TraceUtcRuntimeFiletime; // rdi

  TraceUtcRuntimeFiletime = Microsoft::Diagnostics::CTraceSlot::GetTraceUtcRuntimeFiletime(this);
  return TraceUtcRuntimeFiletime > 10000000
                                 * (unsigned __int64)*(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 392);
}
