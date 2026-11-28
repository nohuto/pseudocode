/*
 * XREFs of WfpAlepAuthorizeListenCompletion @ 0x1C0149BF0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C0147450 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01497D0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C014A4B8 (WfpAlepReauthorizeOrReclassifyListen.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeListenCompletion(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rdx
  PSLIST_ENTRY result; // rax
  __int64 v4; // rdx
  _SLIST_ENTRY *v5; // rcx
  _SLIST_ENTRY *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rbx

  Next = ListEntry[13].Next;
  *((_BYTE *)&ListEntry[4].Next + 9) = 0;
  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyListen((int)ListEntry[1].Next, (int)Next, 0);
  v4 = (unsigned int)result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
      goto LABEL_8;
    v5 = ListEntry[1].Next;
    if ( ((__int64)v5[2].Next & 0x4000) == 0 )
      goto LABEL_8;
    v6 = ListEntry[13].Next;
    if ( v6 && (HIDWORD(v5[2].Next) & 0x10) == 0 )
      v5[27].Next = v6;
    *((_WORD *)&v5[2].Next + 5) = *((_WORD *)&ListEntry[13].Next + 4);
    result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                             (__int64)ListEntry[1].Next,
                             *((_WORD *)&ListEntry[1].Next[2].Next + 4),
                             (__int64)WfpAlepAuthorizeListenSecureCompletion,
                             ListEntry,
                             0LL);
    v4 = (__int64)result;
    if ( (int)result < 0 )
    {
LABEL_8:
      WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, v4);
      v7 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v7 >= *(_DWORD *)authorizeContextPPLookasideList )
        v7 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
      v8 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v7);
      if ( !*(_BYTE *)(v8 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)authorizeContextPPLookasideList,
          *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v7));
      ++*(_DWORD *)(v8 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v8) < *(_WORD *)(v8 + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v8 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v8 + 56))(ListEntry, v8);
      }
    }
  }
  return result;
}
