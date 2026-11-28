/*
 * XREFs of WfpAlepAuthorizeRawCompletion @ 0x1C014A110
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01497D0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C014A854 (WfpAlepReauthorizeOrReclassifyRaw.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeRawCompletion(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY result; // rax
  __int64 v3; // rax
  __int64 v4; // rbx

  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyRaw();
  if ( (_DWORD)result != 259 )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)result);
    v3 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v3 >= *(_DWORD *)authorizeContextPPLookasideList )
      v3 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    v4 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v3);
    if ( !*(_BYTE *)(v4 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)authorizeContextPPLookasideList,
        *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v3));
    ++*(_DWORD *)(v4 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v4) < *(_WORD *)(v4 + 16) )
    {
      return ExpInterlockedPushEntrySList((PSLIST_HEADER)v4, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v4 + 32);
      return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v4 + 56))(ListEntry, v4);
    }
  }
  return result;
}
