/*
 * XREFs of WfpAlepAuthorizeSendSecureCompletion @ 0x1C01492B0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4AddressType @ 0x1C00331E0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C0036B80 (Ipv6AddressType.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0116DF0 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C0141860 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x1C0141CA0 (WfpAleLookupNlSessionState.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0144DF8 (WfpAleConnectCompletionNotification.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01487F0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C014DFD8 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C014E1D8 (WfpAleDeletePendedRemoteEndpoint.c)
 *     IppInspectInjectTlSend @ 0x1C015F650 (IppInspectInjectTlSend.c)
 *     IppInspectLookupNlClientFlags @ 0x1C015F7F0 (IppInspectLookupNlClientFlags.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeSendSecureCompletion(PSLIST_ENTRY ListEntry, int a2)
{
  _SLIST_ENTRY *Next; // rsi
  volatile signed __int32 *v3; // r15
  int v4; // r12d
  __int64 v6; // r14
  unsigned __int16 v7; // bp
  unsigned int v8; // r13d
  int v9; // ebx
  unsigned int *v10; // r15
  __int16 *v11; // rcx
  char v12; // al
  __int64 v13; // r8
  char v14; // si
  bool v15; // r12
  unsigned int v16; // ebp
  char v17; // al
  __int64 v18; // r9
  int v19; // edx
  _SLIST_ENTRY *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rbx
  int v24; // [rsp+C0h] [rbp+8h] BYREF
  char v25; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+D0h] [rbp+18h] BYREF

  Next = ListEntry[1].Next;
  v3 = 0LL;
  v24 = 0;
  v4 = a2;
  v6 = *((_QWORD *)&Next[31].Next + 1);
  v7 = *((_WORD *)&Next[2].Next + 4);
  v8 = *((_DWORD *)&Next[1].Next + 2);
  v9 = *((_DWORD *)&Next[1].Next + 3);
  if ( a2 < 0
    || ((v10 = (unsigned int *)((char *)&ListEntry[13].Next + 10), v11 = (__int16 *)&ListEntry[13].Next + 5, v7 != 2)
      ? (v12 = Ipv6AddressType(v11))
      : (v12 = Ipv4AddressType((const UCHAR *)v11)),
        (v4 = WfpAleConnectCompletionNotification(
                v6,
                (__int64)Next,
                v8,
                (__int64)ListEntry[13].Next,
                *((_WORD *)&ListEntry[13].Next + 4),
                v10,
                *((_WORD *)&ListEntry[14].Next + 5),
                v9,
                v12,
                1,
                (__int64)&ListEntry[14].Next + 12,
                0LL,
                &v25),
         v3 = WfpAleAcquireStackEndpoint((_DWORD *)v6, &v24),
         v4 < 0)
     || ((__int64)Next[2].Next & 0x800) != 0) )
  {
    WfpAleDeletePendedRemoteEndpoint(Next);
  }
  else
  {
    WfpAleActivatePendedEndpoint((PKSPIN_LOCK)v6);
  }
  WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)v4);
  _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  if ( v3 )
  {
    v14 = (*(_BYTE *)(v6 + 32) & 0x10) != 0;
    v15 = (*(_BYTE *)(v6 + 36) & 0x10) != 0;
    if ( (int)WfpAleLookupNlSessionState(v7, v6, &v26) >= 0 )
    {
      LOBYTE(v13) = v14;
      v16 = v7 != 2 ? 0x29 : 0;
      v17 = IppInspectLookupNlClientFlags(v16, v8, v13);
      if ( v15 )
        v18 = *(_QWORD *)(v6 + 480);
      else
        v18 = 0LL;
      v19 = (int)ListEntry[18].Next;
      LOBYTE(v19) = v17;
      IppInspectInjectTlSend(
        v16,
        v19,
        (int)ListEntry[17].Next,
        *((_QWORD *)&ListEntry[17].Next + 1),
        (int)ListEntry[18].Next,
        v26,
        v18,
        (__int64)&ListEntry[13].Next + 10,
        v9,
        v8,
        v6,
        *(_DWORD *)(v6 + 620),
        v14,
        *((void **)&ListEntry[18].Next + 1),
        (ULONG)ListEntry[19].Next);
      ListEntry[17].Next = 0LL;
    }
    if ( v3 != (volatile signed __int32 *)-1LL )
      InetInspectDereferenceEndpoint((__int64)v3, v24);
  }
  v20 = ListEntry[17].Next;
  if ( v20 )
    NetioDereferenceNetBufferList(v20, 0LL, v13);
  if ( *((_QWORD *)&ListEntry[17].Next + 1) )
    WfpPoolFree((void **)&ListEntry[17].Next + 1);
  if ( *((_QWORD *)&ListEntry[18].Next + 1) )
    WfpPoolFree((void **)&ListEntry[18].Next + 1);
  v21 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v21 >= *(_DWORD *)authorizeContextPPLookasideList )
    v21 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  v22 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v21);
  if ( !*(_BYTE *)(v22 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)authorizeContextPPLookasideList,
      *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v21));
  ++*(_DWORD *)(v22 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v22) < *(_WORD *)(v22 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v22, ListEntry);
  ++*(_DWORD *)(v22 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v22 + 56))(ListEntry, v22);
}
