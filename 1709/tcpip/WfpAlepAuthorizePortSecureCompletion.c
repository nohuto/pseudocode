/*
 * XREFs of WfpAlepAuthorizePortSecureCompletion @ 0x1C01538F0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WfpAleAuthorizePort @ 0x1C014E98C (WfpAleAuthorizePort.c)
 *     WfpAleSecureSocketAdd @ 0x1C014FF98 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0153100 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C0153A40 (WfpAlepAuthorizePortUpdateEndpoint.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizePortSecureCompletion(PSLIST_ENTRY ListEntry, unsigned int a2)
{
  _SLIST_ENTRY *Next; // rdi
  __int16 v5; // r9
  __int16 v6; // r8
  _SLIST_ENTRY *v7; // rdx
  PSLIST_ENTRY result; // rax
  __int64 v9; // rdx
  _SLIST_ENTRY *v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(PSLIST_ENTRY, __int64); // rax
  __int64 v16; // [rsp+20h] [rbp-28h]
  __int64 v17; // [rsp+28h] [rbp-20h]
  _SLIST_ENTRY *v18; // [rsp+30h] [rbp-18h]
  _SLIST_ENTRY *v19; // [rsp+38h] [rbp-10h]

  Next = ListEntry[1].Next;
  WfpAlepAuthorizePortUpdateEndpoint();
  v5 = *((_WORD *)&ListEntry[13].Next + 6);
  if ( *((_WORD *)&ListEntry[13].Next + 5) == v5 )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, a2);
    _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  }
  else
  {
    v6 = *((_WORD *)&ListEntry[13].Next + 4);
    v7 = ListEntry[13].Next;
    v19 = ListEntry[14].Next;
    v18 = ListEntry[2].Next;
    v17 = *((_QWORD *)&ListEntry[2].Next + 1);
    *((_WORD *)&ListEntry[13].Next + 5) = v5;
    result = (PSLIST_ENTRY)WfpAleAuthorizePort((__int64)Next, (__int64)v7, v6, v5, v16, v17, (__int64)v18, (__int64)v19);
    v9 = (unsigned int)result;
    if ( (_DWORD)result == 259 )
      return result;
    if ( (int)result >= 0 )
    {
      v10 = ListEntry[1].Next;
      if ( ((__int64)v10[2].Next & 0x4000) != 0 && *((_DWORD *)&v10[1].Next + 2) == 17 )
      {
        result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                 (__int64)v10,
                                 *((_WORD *)&ListEntry[13].Next + 5),
                                 (__int64)WfpAlepAuthorizePortSecureCompletion,
                                 ListEntry,
                                 0LL);
        v9 = (__int64)result;
        if ( (int)result >= 0 )
          return result;
      }
    }
    WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, v9);
  }
  v11 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v12 = *((_QWORD *)authorizeContextPPLookasideList + 4);
  v13 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  if ( v11 < *(_DWORD *)authorizeContextPPLookasideList )
    v13 = v11;
  v14 = *(_QWORD *)(v12 + 8 * v13);
  if ( !*(_BYTE *)(v14 + 112) )
    PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v12 + 8 * v13));
  ++*(_DWORD *)(v14 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v14) < *(_WORD *)(v14 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v14, ListEntry);
  v15 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v14 + 56);
  ++*(_DWORD *)(v14 + 32);
  return (PSLIST_ENTRY)v15(ListEntry, v14);
}
