/*
 * XREFs of NtfsRepairDeferRedirectFRNArray @ 0x1C01D90A8
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01D7128 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairDeferRedirectFRNArray(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  v3 = (unsigned int)*a3;
  if ( (unsigned int)v3 < a2 )
  {
    result = *(_QWORD *)(a1 + 8LL * a2);
    *(_QWORD *)(a1 + 8LL * a2) = *(_QWORD *)(a1 + 8 * v3);
    *(_QWORD *)(a1 + 8LL * (unsigned int)*a3) = result;
  }
  ++*a3;
  return result;
}
