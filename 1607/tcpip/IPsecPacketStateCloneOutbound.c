/*
 * XREFs of IPsecPacketStateCloneOutbound @ 0x1C01FA698
 * Callers:
 *     IPsecPacketStateClone @ 0x1C00193A0 (IPsecPacketStateClone.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     IpSecSetSecurityContext @ 0x1C0078D0C (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01FA114 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C020CE38 (IPSecCreateOutboundSessionContext.c)
 */

__int64 __fastcall IPsecPacketStateCloneOutbound(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *SecurityContext; // rax
  _SLIST_ENTRY *v4; // rsi
  __int64 v5; // rax
  PSLIST_ENTRY v6; // rbx
  __int64 v7; // rdi
  _SLIST_ENTRY *Next; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  _SLIST_ENTRY *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  PSLIST_ENTRY v15; // rcx
  _SLIST_ENTRY *v16; // rax
  __int64 v17; // r8
  _SLIST_ENTRY v18; // xmm1
  _SLIST_ENTRY v19; // xmm1
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp+18h] BYREF
  char *v21; // [rsp+68h] [rbp+20h]

  SecurityContext = (_SLIST_ENTRY *)IpSecGetSecurityContext(a1);
  ListEntry = 0LL;
  v4 = SecurityContext;
  v5 = IPSecCreateOutboundSessionContext(&ListEntry, (__int64)SecurityContext->Next & 8);
  v6 = ListEntry;
  v7 = v5;
  if ( v5 )
    goto LABEL_2;
  v15 = ListEntry;
  v16 = v4;
  v17 = 4LL;
  if ( ((__int64)v4->Next & 8) != 0 )
  {
    do
    {
      *v15 = *v16;
      v15[1] = v16[1];
      v15[2] = v16[2];
      v15[3] = v16[3];
      v15[4] = v16[4];
      v15[5] = v16[5];
      v15[6] = v16[6];
      v15 += 8;
      v19 = v16[7];
      v16 += 8;
      v15[-1] = v19;
      --v17;
    }
    while ( v17 );
    *v15 = *v16;
    v15[1] = v16[1];
    v15[2] = v16[2];
    v15[3] = v16[3];
    v15[4] = v16[4];
    v15[5] = v16[5];
    v15[6].Next = v16[6].Next;
    Next = v6[38].Next;
    if ( Next )
      IPSecRefOffloadParams(13LL, Next);
    v10 = *((_QWORD *)&v6[37].Next + 1);
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 212));
      v6 = ListEntry;
    }
  }
  else
  {
    do
    {
      *v15 = *v16;
      v15[1] = v16[1];
      v15[2] = v16[2];
      v15[3] = v16[3];
      v15[4] = v16[4];
      v15[5] = v16[5];
      v15[6] = v16[6];
      v15 += 8;
      v18 = v16[7];
      v16 += 8;
      v15[-1] = v18;
      --v17;
    }
    while ( v17 );
    v15->Next = v16->Next;
  }
  v11 = *((_QWORD *)&v6[5].Next + 1);
  if ( v11 )
    IPSecRefOffloadParams(3LL, v11);
  *((_QWORD *)&v4[20].Next + 1) = 0LL;
  v4[21].Next = 0LL;
  *((_QWORD *)&v4[21].Next + 1) = 0LL;
  memset(&v4[6].Next + 1, 0, 0xD8uLL);
  if ( *((_QWORD *)&v4[31].Next + 1) )
  {
    *((_QWORD *)&v4[31].Next + 1) = 0LL;
    LODWORD(v4[32].Next) = 0;
  }
  v12 = v6[6].Next;
  if ( v12 )
  {
    v21 = (char *)(&v12[6].Next + 1);
    if ( !WfpAleIncrementWaitRefEx((__int64)(&v12[6].Next + 1), 1) )
    {
      v6[6].Next = 0LL;
      v14 = WfpReportAppErrorAsNtStatus(v13, (int)"IPsecPacketStateCloneOutbound", -1073741738);
      v6 = ListEntry;
      v7 = v14;
      goto LABEL_18;
    }
    v6 = ListEntry;
  }
  v7 = IpSecSetSecurityContext(a2, (__int64)v6);
  if ( !v7 )
  {
    LODWORD(v6->Next) &= 0xFF8FFFFF;
LABEL_18:
    if ( !v7 )
      return v7;
  }
LABEL_2:
  if ( v6 )
    IPSecDestroyOutboundSessionContextEx(v6, 1);
  if ( v7 )
    WfpReportErrorIPSec(v7, (int)"IPsecPacketStateCloneOutbound");
  return v7;
}
