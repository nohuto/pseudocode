/*
 * XREFs of WfpAlepAuthorizePortSecureCompletion @ 0x1C01408F0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WfpAleAuthorizePort @ 0x1C013D438 (WfpAleAuthorizePort.c)
 *     WfpAleSecureSocketAdd @ 0x1C013E508 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0140140 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C0140A38 (WfpAlepAuthorizePortUpdateEndpoint.c)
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
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(PSLIST_ENTRY, __int64); // rax
  __int64 v14; // [rsp+20h] [rbp-28h]
  __int64 v15; // [rsp+28h] [rbp-20h]
  _SLIST_ENTRY *v16; // [rsp+30h] [rbp-18h]
  _SLIST_ENTRY *v17; // [rsp+38h] [rbp-10h]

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
    v17 = ListEntry[14].Next;
    v16 = ListEntry[2].Next;
    v15 = *((_QWORD *)&ListEntry[2].Next + 1);
    *((_WORD *)&ListEntry[13].Next + 5) = v5;
    result = (PSLIST_ENTRY)WfpAleAuthorizePort((__int64)Next, (__int64)v7, v6, v5, v14, v15, (__int64)v16, (__int64)v17);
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
  v11 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v11 >= *(_DWORD *)authorizeContextPPLookasideList )
    v11 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  v12 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v11);
  if ( !*(_BYTE *)(v12 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)authorizeContextPPLookasideList,
      *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v11));
  ++*(_DWORD *)(v12 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v12) < *(_WORD *)(v12 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, ListEntry);
  v13 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v12 + 56);
  ++*(_DWORD *)(v12 + 32);
  return (PSLIST_ENTRY)v13(ListEntry, v12);
}
