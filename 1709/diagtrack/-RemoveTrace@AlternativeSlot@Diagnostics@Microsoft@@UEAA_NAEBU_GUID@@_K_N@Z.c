/*
 * XREFs of ?RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z @ 0x180112720
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z @ 0x18010CCF0 (-RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AlternativeSlot::RemoveTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        struct _GUID *a2,
        __int64 a3)
{
  char v6; // bl

  v6 = 0;
  if ( Microsoft::Diagnostics::TraceSlot::RemoveTrace(this, a2, a3, 0)
    || Microsoft::Diagnostics::TraceSlot::RemoveTrace(this, a2, a3, 1u) )
  {
    return 1;
  }
  return v6;
}
