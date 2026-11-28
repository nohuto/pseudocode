/*
 * XREFs of ?IsRunningTraceExpired@CAotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x18014B770
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801464E8 (-GetTraceUtcRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CAotSlot::IsRunningTraceExpired(Microsoft::Diagnostics::CAotSlot *this)
{
  unsigned __int64 TraceUtcRuntimeFiletime; // rdi

  TraceUtcRuntimeFiletime = Microsoft::Diagnostics::CTraceSlot::GetTraceUtcRuntimeFiletime(this);
  return TraceUtcRuntimeFiletime > 10000000
                                 * (unsigned __int64)(unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 616);
}
