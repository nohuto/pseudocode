/*
 * XREFs of IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0203350
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00C461C (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C017795C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0177E30 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C01784A0 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecAuditEvent @ 0x1C0179F60 (IPSecAuditEvent.c)
 *     IpSecIsIcmpNeeded @ 0x1C02056F8 (IpSecIsIcmpNeeded.c)
 *     IsAcceptPacketSecured @ 0x1C02057F0 (IsAcceptPacketSecured.c)
 */

void __fastcall IPSecInboundAcceptAuthorizeCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 *v7; // rax
  unsigned int v8; // ebx
  __int64 v11; // rdi
  __int64 SecurityContext; // rsi
  _DWORD *v13; // r14
  unsigned int v14; // r12d
  __int64 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  int v19; // r8d
  int v20; // r9d
  __int64 v21; // rcx
  int v22; // r8d
  __int64 v23; // rax
  int v24; // eax
  int v25; // [rsp+50h] [rbp-69h] BYREF
  __int128 v26; // [rsp+54h] [rbp-65h]
  _DWORD v27[16]; // [rsp+68h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-11h] BYREF
  int v29; // [rsp+108h] [rbp+4Fh] BYREF
  __int64 v30; // [rsp+110h] [rbp+57h]
  __int64 v31; // [rsp+118h] [rbp+5Fh]

  v31 = a3;
  v30 = a2;
  v7 = *(__int64 **)(a2 + 8);
  v8 = 0;
  v29 = 0;
  v11 = *v7;
  memset(v27, 0, sizeof(v27));
  SecurityContext = 0LL;
  v13 = a7;
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 184LL);
  if ( (a7[6] & 1) == 0 )
    return;
  if ( a3 )
    SecurityContext = IpSecGetSecurityContext(a3);
  v15 = a5;
  if ( (v14 & 1) != 0 )
  {
    v16 = 0LL;
LABEL_45:
    *v13 = 4098;
    goto LABEL_46;
  }
  if ( (*(_BYTE *)(a5 + 48) & 0x20) == 0 && v11 )
    _InterlockedOr((volatile signed __int32 *)(v11 + 168), 0x2000u);
  IPsecCopyInFixedValuesTo5Tuple((unsigned __int16 *)a1, (__int64)v27);
  if ( (*(_BYTE *)(v15 + 26) & 8) == 0 || (v17 = *(_QWORD *)(v15 + 56)) == 0 || *(_DWORD *)(v17 + 64) != 8 )
  {
    WfpAleRemoveSecurityRealmIdFromEndpoint(v11);
    goto LABEL_19;
  }
  LODWORD(a7) = 1;
  if ( (unsigned int)IsAcceptPacketSecured(v14, v15) || !SecurityContext )
  {
LABEL_19:
    if ( !(unsigned int)IsAcceptPacketSecured(v14, v15) && v11 )
    {
      v13[6] &= ~1u;
      v26 = 0uLL;
      *v13 = 4097;
      if ( !IpSecIsIcmpNeeded(a1, *(_QWORD *)(v11 + 144), v19, v11, (__int64)&v29) && v29 )
        v13[8] = 0x20000000;
      if ( *(_WORD *)a1 == 44 )
      {
        LODWORD(v26) = v27[1];
        v25 = 4;
      }
      else
      {
        v25 = 6;
        v26 = *(_OWORD *)&v27[1];
      }
      IPSecAuditEvent(&v25, 0, 0x1363u);
      v22 = -1070202873;
      goto LABEL_28;
    }
    if ( v20 )
      v21 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v15 + 56) + 72LL) + 8LL);
    else
      v21 = *(_QWORD *)(v15 + 48);
    if ( (v14 & 4) == 0 && (v21 & 8) != 0 )
    {
      if ( !v11 || (*(_DWORD *)(v11 + 168) & 0x2000000) == 0 )
      {
        if ( (v21 & 0x10) == 0 )
        {
          v13[6] &= ~1u;
          v22 = -1070202877;
          *v13 = 4097;
LABEL_28:
          v16 = WfpReportAppErrorAsNtStatus(v21, (int)"IPSecInboundAcceptAuthorizeCalloutClassify", v22);
          goto LABEL_46;
        }
        if ( !v11 || (*(_DWORD *)(v11 + 168) & 0x40) == 0 )
        {
          RtlAcquireWriteLock(v11, &LockHandle);
          *(_DWORD *)(v11 + 172) = v27[13];
          *(_WORD *)(v11 + 176) = v27[14];
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      if ( (*(_DWORD *)(v11 + 168) & 0x1000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v11 + 168), 0x1000000u);
        if ( SecurityContext )
        {
          if ( (*(_DWORD *)SecurityContext & 1) != 0 )
            *(_DWORD *)SecurityContext |= 0x8000u;
        }
      }
    }
    v16 = 0LL;
    goto LABEL_45;
  }
  v16 = IPSecCopySecurityRealmIdToAleIPsecContext(*(_QWORD *)(v18 + 72), v11);
  if ( !v16 )
  {
    IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId((__int64)v27, v11, v30, SecurityContext);
    if ( v11 && (*(_DWORD *)(v11 + 168) & 1) != 0 )
      v14 |= 2u;
    goto LABEL_19;
  }
LABEL_46:
  if ( *v13 == 4097 && v16 )
  {
    _InterlockedIncrement(&dword_1C01CBC34);
    if ( SecurityContext )
    {
      if ( (*(_DWORD *)SecurityContext & 2) != 0 )
        v23 = *(_QWORD *)(SecurityContext + 88);
      else
        v23 = *(_QWORD *)(SecurityContext + 8);
      if ( v23 )
        v8 = *(_DWORD *)(v23 + 216);
    }
    v24 = WfpErrorToNtStatus(v16);
    IPSecFireDiagEvent(v27, 0LL, *(_QWORD *)v15, 1u, v8, v24, v31);
    *(_BYTE *)(v30 + 392) = 1;
  }
}
