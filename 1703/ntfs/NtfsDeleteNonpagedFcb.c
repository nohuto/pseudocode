/*
 * XREFs of NtfsDeleteNonpagedFcb @ 0x1C011B8B0
 * Callers:
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1C013C5D0 (NtfsCreateRootFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteNonpagedFcb(char *a1)
{
  struct _NPAGED_LOOKASIDE_LIST *v2; // rcx

  ExReinitializeResourceLite((PERESOURCE)(a1 + 64));
  if ( *(_WORD *)a1 == 1861 )
  {
    v2 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsFcbNonpagedIndexLookasideList;
  }
  else
  {
    ExReinitializeResourceLite((PERESOURCE)(a1 + 240));
    v2 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsFcbNonpagedDataLookasideList;
  }
  ExFreeToNPagedLookasideList(v2, a1);
}
