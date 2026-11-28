/*
 * XREFs of IPsecPacketStateCloneOutbound @ 0x1C02103C8
 * Callers:
 *     IPsecPacketStateClone @ 0x1C0073FF0 (IPsecPacketStateClone.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C00592AC (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0210830 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0221438 (IPSecCreateOutboundSessionContext.c)
 */

__int64 __fastcall IPsecPacketStateCloneOutbound(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *SecurityContext; // rax
  _SLIST_ENTRY *v4; // rsi
  __int64 v5; // rax
  PSLIST_ENTRY v6; // rbx
  __int64 v7; // rdi
  __int64 v9; // rax
  _SLIST_ENTRY *Next; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  PSLIST_ENTRY v13; // rcx
  _SLIST_ENTRY *v14; // rax
  __int64 v15; // r8
  _SLIST_ENTRY v16; // xmm1
  _SLIST_ENTRY v17; // xmm1
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp+18h] BYREF
  char *v19; // [rsp+68h] [rbp+20h]

  SecurityContext = (_SLIST_ENTRY *)IpSecGetSecurityContext(a1);
  ListEntry = 0LL;
  v4 = SecurityContext;
  v5 = IPSecCreateOutboundSessionContext(&ListEntry, (__int64)SecurityContext->Next & 8);
  v6 = ListEntry;
  v7 = v5;
  if ( v5 )
    goto LABEL_2;
  v13 = ListEntry;
  v14 = v4;
  v15 = 4LL;
  if ( ((__int64)v4->Next & 8) != 0 )
  {
    do
    {
      *v13 = *v14;
      v13[1] = v14[1];
      v13[2] = v14[2];
      v13[3] = v14[3];
      v13[4] = v14[4];
      v13[5] = v14[5];
      v13[6] = v14[6];
      v13 += 8;
      v17 = v14[7];
      v14 += 8;
      v13[-1] = v17;
      --v15;
    }
    while ( v15 );
    *v13 = *v14;
    v13[1] = v14[1];
    v13[2] = v14[2];
    v13[3] = v14[3];
    v13[4] = v14[4];
    v13[5] = v14[5];
    v13[6].Next = v14[6].Next;
    if ( v6[38].Next )
      IPSecRefOffloadParams(13LL);
    v9 = *((_QWORD *)&v6[37].Next + 1);
    if ( v9 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 212));
      v6 = ListEntry;
    }
  }
  else
  {
    do
    {
      *v13 = *v14;
      v13[1] = v14[1];
      v13[2] = v14[2];
      v13[3] = v14[3];
      v13[4] = v14[4];
      v13[5] = v14[5];
      v13[6] = v14[6];
      v13 += 8;
      v16 = v14[7];
      v14 += 8;
      v13[-1] = v16;
      --v15;
    }
    while ( v15 );
    v13->Next = v14->Next;
  }
  if ( *((_QWORD *)&v6[5].Next + 1) )
    IPSecRefOffloadParams(3LL);
  *((_QWORD *)&v4[20].Next + 1) = 0LL;
  v4[21].Next = 0LL;
  *((_QWORD *)&v4[21].Next + 1) = 0LL;
  memset(&v4[6].Next + 1, 0, 0xD8uLL);
  if ( *((_QWORD *)&v4[31].Next + 1) )
  {
    *((_QWORD *)&v4[31].Next + 1) = 0LL;
    LODWORD(v4[32].Next) = 0;
  }
  Next = v6[6].Next;
  if ( Next )
  {
    v19 = (char *)(&Next[6].Next + 1);
    if ( !WfpAleIncrementWaitRefEx((__int64)(&Next[6].Next + 1), 1) )
    {
      v6[6].Next = 0LL;
      v12 = WfpReportAppErrorAsNtStatus(v11, (int)"IPsecPacketStateCloneOutbound", -1073741738);
      v6 = ListEntry;
      v7 = v12;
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
    IPSecDestroyOutboundSessionContextEx(v6);
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPsecPacketStateCloneOutbound");
  return v7;
}
