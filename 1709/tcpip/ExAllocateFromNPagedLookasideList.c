/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C016257C
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0162EC8 (EQoSGetQoSProfileFlowHandle.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0164AC8 (WfpAllocFromNPagedLookasideList.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C021AF20 (EQoSAllocateHkeUrlSearch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = ExpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Lookaside->L.AllocateEx)(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
  return result;
}
