/*
 * XREFs of WfpAleHandleSendCompletion @ 0x1C0148000
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C000E34C (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C0149200 (WfpAlepAuthorizeSendCompletion.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     Ipv4AddressType @ 0x1C00331E0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C0036B80 (Ipv6AddressType.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00568BC (WfpAleReauthorizeOutboundConnection.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0144DF8 (WfpAleConnectCompletionNotification.c)
 *     WfpAleSecureSocketAdd @ 0x1C0146354 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01487F0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C014DFD8 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C014E1D8 (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAleAcquirePeerInformation @ 0x1C014E7FC (WfpAleAcquirePeerInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleHandleSendCompletion(PSLIST_ENTRY ListEntry, __int64 a2)
{
  KSPIN_LOCK *v4; // r14
  PSLIST_ENTRY result; // rax
  int v6; // ebp
  int v7; // edx
  __int16 *v8; // rcx
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // [rsp+70h] [rbp-B8h]
  int Next; // [rsp+78h] [rbp-B0h]
  __int64 v14; // [rsp+90h] [rbp-98h]
  __int64 v15; // [rsp+A8h] [rbp-80h]
  _BYTE v16[8]; // [rsp+C0h] [rbp-68h] BYREF
  _DWORD v17[10]; // [rsp+C8h] [rbp-60h] BYREF

  v17[0] = 0;
  memset(&v17[2], 0, 0x20uLL);
  v4 = *(KSPIN_LOCK **)(a2 + 504);
  v15 = *((_QWORD *)&ListEntry[19].Next + 1);
  v14 = *((_QWORD *)&ListEntry[16].Next + 1);
  Next = (int)ListEntry[16].Next;
  v12 = *((_QWORD *)&ListEntry[15].Next + 1);
  *((_BYTE *)&ListEntry[4].Next + 9) = 0;
  result = (PSLIST_ENTRY)WfpAleReauthorizeOutboundConnection(
                           (__int64)v4,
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
                           v12,
                           Next,
                           16,
                           0,
                           v14,
                           0LL,
                           0LL,
                           v15,
                           v17);
  v6 = (int)result;
  if ( (int)result < 0 || (*(_DWORD *)(a2 + 32) & 0x4000) == 0 )
    goto LABEL_25;
  v7 = *(unsigned __int16 *)(a2 + 40);
  *(_QWORD *)(a2 + 256) = ListEntry[4].Next;
  if ( !WfpAleAcquirePeerInformation(
          (_DWORD)v4,
          v7,
          (int)ListEntry + 218,
          *((unsigned __int16 *)&ListEntry[14].Next + 5),
          a2 + 224) )
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x10000u);
  result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                           a2,
                           *(_WORD *)(a2 + 40),
                           (__int64)WfpAlepAuthorizeSendSecureCompletion,
                           ListEntry,
                           (_SLIST_ENTRY **)((char *)&ListEntry[13].Next + 10));
  v6 = (int)result;
  if ( (int)result >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x8000u);
    *((_BYTE *)&ListEntry[4].Next + 9) = 1;
  }
  else
  {
LABEL_25:
    if ( !*((_BYTE *)&ListEntry[4].Next + 9) )
    {
      if ( (int)result < 0
        || ((v8 = (__int16 *)&ListEntry[13].Next + 5, *(_WORD *)(a2 + 40) != 2)
          ? (v9 = Ipv6AddressType(v8))
          : (v9 = Ipv4AddressType((const UCHAR *)v8)),
            (v6 = WfpAleConnectCompletionNotification(
                    (__int64)v4,
                    a2,
                    *(_DWORD *)(a2 + 24),
                    (__int64)ListEntry[13].Next,
                    *((_WORD *)&ListEntry[13].Next + 4),
                    (unsigned int *)((char *)&ListEntry[13].Next + 10),
                    *((_WORD *)&ListEntry[14].Next + 5),
                    *(_DWORD *)(a2 + 28),
                    v9,
                    1,
                    (__int64)&ListEntry[14].Next + 12,
                    0LL,
                    v16),
             v6 < 0)
         || (*(_DWORD *)(a2 + 32) & 0x800) != 0) )
      {
        WfpAleDeletePendedRemoteEndpoint(a2);
      }
      else
      {
        WfpAleActivatePendedEndpoint(v4);
      }
      WfpAlepAuthorizeCompletionCommon(ListEntry, (unsigned int)v6);
      IppDereferenceLocalAddress((__int64)ListEntry[13].Next);
      v10 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v10 >= *(_DWORD *)authorizeContextPPLookasideList )
        v10 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
      v11 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v10);
      if ( !*(_BYTE *)(v11 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)authorizeContextPPLookasideList,
          *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v10));
      ++*(_DWORD *)(v11 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v11 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v11 + 56))(ListEntry, v11);
      }
    }
  }
  return result;
}
