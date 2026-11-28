/*
 * XREFs of ?RemoveTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z @ 0x180149820
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z @ 0x180147220 (-RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CAlternativeSlot::RemoveTrace(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        struct _GUID *a2,
        __int64 a3)
{
  char v6; // bl

  v6 = 0;
  if ( Microsoft::Diagnostics::CTraceSlot::RemoveTrace(this, a2, a3, 0)
    || Microsoft::Diagnostics::CTraceSlot::RemoveTrace(this, a2, a3, 1) )
  {
    return 1;
  }
  return v6;
}
