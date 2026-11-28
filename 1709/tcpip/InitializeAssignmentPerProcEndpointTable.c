/*
 * XREFs of InitializeAssignmentPerProcEndpointTable @ 0x1C01B358C
 * Callers:
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00A8528 (SelectPortFromRange.c)
 * Callees:
 *     <none>
 */

char __fastcall InitializeAssignmentPerProcEndpointTable(_DWORD *a1)
{
  int v1; // eax
  PRTL_DYNAMIC_HASH_TABLE *v2; // rcx

  v1 = *a1;
  if ( (*a1 & 8) != 0 )
  {
    v2 = (PRTL_DYNAMIC_HASH_TABLE *)(a1 + 4);
    if ( !*v2 )
      LOBYTE(v1) = RtlCreateHashTable(v2, 0, 0);
  }
  return v1;
}
