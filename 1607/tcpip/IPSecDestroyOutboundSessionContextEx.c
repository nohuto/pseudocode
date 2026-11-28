/*
 * XREFs of IPSecDestroyOutboundSessionContextEx @ 0x1C01FA114
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C0176C20 (IPsecTransformClearTextPacket.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01FA648 (IPSecCleanupOutboundPacketState.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C01FA698 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA904 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDestroyOutboundSessionContext @ 0x1C020D01C (IPSecDestroyOutboundSessionContext.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPsecDerefFwdState @ 0x1C020D4FC (IPsecDerefFwdState.c)
 *     IPsecCleanupAuthContext @ 0x1C020FB68 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContextEx(PSLIST_ENTRY ListEntry, int a2)
{
  __int64 v2; // rax
  _SLIST_ENTRY *Next; // rsi
  char *v5; // rdx
  _SLIST_ENTRY *v7; // rcx
  __int64 result; // rax
  __int64 v9; // rbx
  int LockArray_high; // eax
  _DWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(PSLIST_ENTRY, __int64); // rax
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF
  __int64 v16; // [rsp+40h] [rbp+18h] BYREF

  v2 = *((_QWORD *)&ListEntry[5].Next + 1);
  Next = ListEntry[6].Next;
  v5 = (char *)(&ListEntry[20].Next + 1);
  v15 = 0LL;
  v7 = ListEntry[22].Next;
  v16 = v2;
  IPsecCleanupAuthContext(v7, v5);
  result = LODWORD(ListEntry->Next);
  if ( (result & 8) == 0 )
  {
    if ( !a2 )
      goto LABEL_6;
    v9 = *((_QWORD *)qword_1C01D0200 + 4);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = qword_1C01D0200;
    goto LABEL_15;
  }
  if ( *((_QWORD *)&ListEntry[37].Next + 1) )
    IPsecDerefFwdState();
  result = (__int64)ListEntry[38].Next;
  v15 = result;
  if ( a2 )
  {
    v9 = *((_QWORD *)qword_1C01D0210 + 4);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = qword_1C01D0210;
LABEL_15:
    v12 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v12 >= *v11 )
      v12 = (unsigned int)(*v11 - 1);
    v13 = *(_QWORD *)(v9 + 8 * v12);
    if ( !*(_BYTE *)(v13 + 112) )
      PplpLazyInitializeLookasideList((__int64)v11, v13);
    ++*(_DWORD *)(v13 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
    {
      result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, ListEntry);
    }
    else
    {
      v14 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v13 + 56);
      ++*(_DWORD *)(v13 + 32);
      result = v14(ListEntry, v13);
    }
  }
LABEL_6:
  if ( v16 )
    result = IPSecDeRefSa(3LL, &v16);
  if ( v15 )
    result = IPSecDeRefSa(13LL, &v15);
  if ( Next )
    return WfpAleDecrementWaitRef((__int64)(&Next[6].Next + 1));
  return result;
}
