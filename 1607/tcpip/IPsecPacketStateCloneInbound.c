/*
 * XREFs of IPsecPacketStateCloneInbound @ 0x1C0201DE0
 * Callers:
 *     IPsecPacketStateClone @ 0x1C00193A0 (IPsecPacketStateClone.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C0078D0C (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     ReferenceAdd @ 0x1C00C64D0 (ReferenceAdd.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecCreateInboundPacketContext @ 0x1C020CDA8 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C020CEC8 (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPsecPacketStateCloneInbound(__int64 a1, __int64 a2)
{
  _DWORD *SecurityContext; // rax
  _DWORD *v4; // rsi
  __int64 v5; // rax
  _SLIST_ENTRY *v6; // rcx
  PSLIST_ENTRY v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r9
  PSLIST_ENTRY v10; // rax
  _SLIST_ENTRY v11; // xmm1
  volatile signed __int32 *v12; // rdx
  PSLIST_ENTRY v13; // rdx
  _SLIST_ENTRY *v14; // rax
  _SLIST_ENTRY v15; // xmm1
  volatile signed __int32 *v16; // rdx
  _SLIST_ENTRY *Next; // rdx
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+18h] BYREF

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  ListEntry = 0LL;
  v4 = SecurityContext;
  v5 = IPSecCreateInboundPacketContext(*SecurityContext & 8, &ListEntry);
  v7 = ListEntry;
  v8 = v5;
  if ( v5 )
    goto LABEL_16;
  v9 = 3LL;
  if ( (*v4 & 8) != 0 )
  {
    v10 = ListEntry;
    v6 = (_SLIST_ENTRY *)v4;
    do
    {
      *v10 = *v6;
      v10[1] = v6[1];
      v10[2] = v6[2];
      v10[3] = v6[3];
      v10[4] = v6[4];
      v10[5] = v6[5];
      v10[6] = v6[6];
      v10 += 8;
      v11 = v6[7];
      v6 += 8;
      v10[-1] = v11;
      --v9;
    }
    while ( v9 );
    *v10 = *v6;
    v10[1] = v6[1];
    v10[2] = v6[2];
    v10[3] = v6[3];
    v10[4] = v6[4];
    v10[5] = v6[5];
    v10[6] = v6[6];
    v12 = (volatile signed __int32 *)*((_QWORD *)v4 + 61);
    if ( v12 )
      IPSecRefOffloadParams(4LL, v12);
  }
  else
  {
    v13 = ListEntry;
    v14 = (_SLIST_ENTRY *)v4;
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
      v15 = v14[7];
      v14 += 8;
      v13[-1] = v15;
      --v9;
    }
    while ( v9 );
    *v13 = *v14;
    v13[1] = v14[1];
    v13[2] = v14[2];
    v13[3] = v14[3];
    v13[4] = v14[4];
    v13[5].Next = v14[5].Next;
  }
  v16 = (volatile signed __int32 *)*((_QWORD *)&v7->Next + 1);
  if ( v16 )
    IPSecRefOffloadParams(4LL, v16);
  Next = v7[1].Next;
  if ( Next )
    ReferenceAdd((__int64)v6, (volatile signed __int32 *)&Next[5]);
  *((_QWORD *)v4 + 32) = 0LL;
  *((_QWORD *)v4 + 33) = 0LL;
  *((_QWORD *)v4 + 34) = 0LL;
  memset(v4 + 8, 0, 0xD8uLL);
  v8 = IpSecSetSecurityContext(a2, (__int64)v7);
  if ( v8 )
  {
LABEL_16:
    if ( v7 )
      IPSecDestroyInboundPacketContext(v7);
    if ( v8 )
      WfpReportErrorIPSec(v8, (int)"IPsecPacketStateCloneInbound");
  }
  else
  {
    LODWORD(v7->Next) &= 0xFF8FFFFF;
  }
  return v8;
}
