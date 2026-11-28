/*
 * XREFs of WfpAleHandleSendCompletion @ 0x1C0149108
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C006C88C (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C014A1B0 (WfpAlepAuthorizeSendCompletion.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     Ipv4AddressType @ 0x1C004D340 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C004DFB0 (Ipv6AddressType.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006C87C (WfpAleModifyFlagsAtomic.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00771E0 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleAcquirePeerInformation @ 0x1C007A044 (WfpAleAcquirePeerInformation.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0146030 (WfpAleConnectCompletionNotification.c)
 *     WfpAleSecureSocketAdd @ 0x1C0147450 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01497D0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C014F0B8 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C014F2A0 (WfpAleDeletePendedRemoteEndpoint.c)
 */

void __fastcall WfpAleHandleSendCompletion(PSLIST_ENTRY ListEntry, __int64 a2)
{
  __int64 v4; // r12
  char *v5; // rsi
  int v6; // eax
  int v7; // r14d
  volatile signed __int32 *v8; // rsi
  unsigned __int16 v9; // dx
  char v10; // r13
  bool v11; // r15
  char v12; // r8
  __int16 *v13; // rcx
  char v14; // al
  char v15; // r8
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // [rsp+70h] [rbp-C8h]
  int Next; // [rsp+78h] [rbp-C0h]
  __int64 v20; // [rsp+90h] [rbp-A8h]
  __int64 v21; // [rsp+A8h] [rbp-90h]
  _BYTE v22[8]; // [rsp+C0h] [rbp-78h] BYREF
  _DWORD v23[10]; // [rsp+C8h] [rbp-70h] BYREF

  v23[0] = 0;
  memset(&v23[2], 0, 0x20uLL);
  v4 = *(_QWORD *)(a2 + 456);
  v5 = (char *)&ListEntry[14].Next + 12;
  v21 = *((_QWORD *)&ListEntry[19].Next + 1);
  v20 = *((_QWORD *)&ListEntry[16].Next + 1);
  Next = (int)ListEntry[16].Next;
  v18 = *((_QWORD *)&ListEntry[15].Next + 1);
  *((_BYTE *)&ListEntry[4].Next + 9) = 0;
  v6 = WfpAleReauthorizeOutboundConnection(
         v4,
         *(_WORD *)(a2 + 40),
         *(_DWORD *)(a2 + 24),
         a2,
         0,
         (__int64)ListEntry[13].Next,
         *((_WORD *)&ListEntry[13].Next + 4),
         (unsigned int *)((char *)&ListEntry[13].Next + 10),
         *((_WORD *)&ListEntry[14].Next + 5),
         *(_QWORD *)(a2 + 72),
         (__int64)&ListEntry[14].Next + 12,
         (__int64)ListEntry,
         0,
         0,
         v18,
         Next,
         16,
         0,
         v20,
         0LL,
         0LL,
         v21,
         v23);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = (volatile signed __int32 *)(a2 + 32);
    if ( (*(_DWORD *)(a2 + 32) & 0x4000) != 0 )
    {
      v9 = *(_WORD *)(a2 + 40);
      *(_QWORD *)(a2 + 256) = ListEntry[4].Next;
      if ( !WfpAleAcquirePeerInformation(
              v4,
              v9,
              (__int64)&ListEntry[13].Next + 10,
              *((_WORD *)&ListEntry[14].Next + 5),
              (_QWORD *)(a2 + 224)) )
        _InterlockedOr(v8, 0x10000u);
      if ( EvaluateCurrentState((unsigned int **)&g_Feature_2561046840_63076216_FeatureDescriptorDetails) )
      {
        v10 = *((_BYTE *)&ListEntry[4].Next + 9);
        v11 = (*v8 & 0x8000) != 0;
        WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a2 + 32), 0x8000u, 1);
        *((_BYTE *)&ListEntry[4].Next + 9) = v12;
        v6 = WfpAleSecureSocketAdd(
               a2,
               *(_WORD *)(a2 + 40),
               (__int64)WfpAlepAuthorizeSendSecureCompletion,
               ListEntry,
               (_SLIST_ENTRY **)((char *)&ListEntry[13].Next + 10));
        v7 = v6;
        if ( v6 >= 0 )
          return;
        *((_BYTE *)&ListEntry[4].Next + 9) = v10;
        if ( !v11 )
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a2 + 32), 0x8000u, 0);
      }
      else
      {
        v6 = WfpAleSecureSocketAdd(
               a2,
               *(_WORD *)(a2 + 40),
               (__int64)WfpAlepAuthorizeSendSecureCompletion,
               ListEntry,
               (_SLIST_ENTRY **)((char *)&ListEntry[13].Next + 10));
        v7 = v6;
        if ( v6 >= 0 )
        {
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a2 + 32), 0x8000u, 1);
          *((_BYTE *)&ListEntry[4].Next + 9) = v15;
          return;
        }
      }
    }
    v5 = (char *)&ListEntry[14].Next + 12;
  }
  if ( !*((_BYTE *)&ListEntry[4].Next + 9) )
  {
    if ( v6 < 0
      || ((v13 = (__int16 *)&ListEntry[13].Next + 5, *(_WORD *)(a2 + 40) != 2)
        ? (v14 = Ipv6AddressType(v13))
        : (v14 = Ipv4AddressType((const UCHAR *)v13)),
          (v7 = WfpAleConnectCompletionNotification(
                  v4,
                  a2,
                  *(_DWORD *)(a2 + 24),
                  (__int64)ListEntry[13].Next,
                  *((_WORD *)&ListEntry[13].Next + 4),
                  (unsigned int *)((char *)&ListEntry[13].Next + 10),
                  *((_WORD *)&ListEntry[14].Next + 5),
                  *(_DWORD *)(a2 + 28),
                  v14,
                  1,
                  (__int64)v5,
                  0LL,
                  v22),
           v7 < 0)
       || (*(_DWORD *)(a2 + 32) & 0x800) != 0) )
    {
      WfpAleDeletePendedRemoteEndpoint(a2);
    }
    else
    {
      WfpAleActivatePendedEndpoint(v4, a2);
    }
    WfpAlepAuthorizeCompletionCommon(ListEntry, (unsigned int)v7);
    IppDereferenceLocalAddress((__int64)ListEntry[13].Next);
    v16 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v16 >= *(_DWORD *)authorizeContextPPLookasideList )
      v16 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    v17 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v16);
    if ( !*(_BYTE *)(v17 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)authorizeContextPPLookasideList,
        *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v16));
    ++*(_DWORD *)(v17 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v17) < *(_WORD *)(v17 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v17, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v17 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v17 + 56))(ListEntry, v17);
    }
  }
}
