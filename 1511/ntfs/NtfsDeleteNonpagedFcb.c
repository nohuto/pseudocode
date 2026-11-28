/*
 * XREFs of NtfsDeleteNonpagedFcb @ 0x1C01C5D48
 * Callers:
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1C0107B70 (NtfsCreateRootFcb.c)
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
