/*
 * XREFs of IPSecDestroyOutboundSessionContextEx @ 0x1C0210830
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C017C8E0 (IPsecTransformClearTextPacket.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0210110 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C02103C8 (IPsecPacketStateCloneOutbound.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02107D8 (IPSecCleanupOutboundPacketState.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0218208 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDestroyOutboundSessionContext @ 0x1C022162C (IPSecDestroyOutboundSessionContext.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C015A988 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0221C90 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPsecCleanupAuthContext @ 0x1C0224410 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContextEx(PSLIST_ENTRY ListEntry, int a2)
{
  __int64 v2; // rax
  _SLIST_ENTRY *Next; // rsi
  char *v5; // rdx
  _SLIST_ENTRY *v7; // rcx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  int LockArray_high; // eax
  _DWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(PSLIST_ENTRY, __int64); // rax
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF
  __int64 v18; // [rsp+50h] [rbp+18h] BYREF
  PVOID v19; // [rsp+58h] [rbp+20h] BYREF

  v2 = *((_QWORD *)&ListEntry[5].Next + 1);
  Next = ListEntry[6].Next;
  v5 = (char *)(&ListEntry[20].Next + 1);
  v17 = 0LL;
  v7 = ListEntry[22].Next;
  v18 = v2;
  IPsecCleanupAuthContext(v7, v5);
  result = LODWORD(ListEntry->Next);
  if ( (result & 8) == 0 )
  {
    if ( !a2 )
      goto LABEL_7;
    v10 = *((_QWORD *)qword_1C01E52B8 + 4);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = qword_1C01E52B8;
    goto LABEL_16;
  }
  v9 = *((_QWORD *)&ListEntry[37].Next + 1);
  if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 212), 0xFFFFFFFF) == 1 )
  {
    v13 = *(unsigned int *)(v9 + 292);
    v19 = (PVOID)v9;
    IPsecDestroyFwdStateTokenInfo(v9, v13);
    WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, &v19);
  }
  result = (__int64)ListEntry[38].Next;
  v17 = result;
  if ( a2 )
  {
    v10 = *((_QWORD *)qword_1C01E52C8 + 4);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = qword_1C01E52C8;
LABEL_16:
    v14 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v14 >= *v12 )
      v14 = (unsigned int)(*v12 - 1);
    v15 = *(_QWORD *)(v10 + 8 * v14);
    if ( !*(_BYTE *)(v15 + 112) )
      PplpLazyInitializeLookasideList((__int64)v12, v15);
    ++*(_DWORD *)(v15 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
    {
      result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, ListEntry);
    }
    else
    {
      v16 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v15 + 56);
      ++*(_DWORD *)(v15 + 32);
      result = v16(ListEntry, v15);
    }
  }
LABEL_7:
  if ( v18 )
    result = IPSecDeRefSa(3LL, &v18);
  if ( v17 )
    result = IPSecDeRefSa(13LL, &v17);
  if ( Next )
    return WfpAleDecrementWaitRef((__int64)(&Next[6].Next + 1));
  return result;
}
