/*
 * XREFs of WfpAlepAuthorizeListenCompletion @ 0x1C0153550
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C014FF98 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0153100 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C0153F60 (WfpAlepReauthorizeOrReclassifyListen.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeListenCompletion(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rdx
  PSLIST_ENTRY result; // rax
  __int64 v4; // rdx
  _SLIST_ENTRY *v5; // rcx
  _SLIST_ENTRY *v6; // rdx
  unsigned int v7; // r8d
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rbx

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
      v5[30].Next = v6;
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
      v7 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v8 = *((_QWORD *)authorizeContextPPLookasideList + 4);
      v9 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
      if ( v7 < *(_DWORD *)authorizeContextPPLookasideList )
        v9 = v7;
      v10 = *(_QWORD *)(v8 + 8 * v9);
      if ( !*(_BYTE *)(v10 + 112) )
        PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v8 + 8 * v9));
      ++*(_DWORD *)(v10 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v10 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v10 + 56))(ListEntry, v10);
      }
    }
  }
  return result;
}
