/*
 * XREFs of IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C01F2250
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C00528C4 (WfpErrorToNtStatus.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BC754 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C016AB20 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C016AFF4 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     IPSecAuditEvent @ 0x1C016D0D0 (IPSecAuditEvent.c)
 *     IpSecIsIcmpNeeded @ 0x1C01F45F4 (IpSecIsIcmpNeeded.c)
 *     IsAcceptPacketSecured @ 0x1C01F46F0 (IsAcceptPacketSecured.c)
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
  __int64 v9; // r13
  __int64 v11; // rdi
  __int64 SecurityContext; // rsi
  _DWORD *v13; // r14
  unsigned int v14; // r12d
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rax
  int v18; // r13d
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // r8d
  __int64 v22; // r9
  int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rax
  int v26; // eax
  int v27; // [rsp+50h] [rbp-69h] BYREF
  __int128 v28; // [rsp+54h] [rbp-65h]
  _DWORD v29[16]; // [rsp+68h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-11h] BYREF
  int v31; // [rsp+108h] [rbp+4Fh] BYREF
  __int64 v32; // [rsp+110h] [rbp+57h]
  __int64 v33; // [rsp+118h] [rbp+5Fh]

  v33 = a3;
  v32 = a2;
  v7 = *(__int64 **)(a2 + 8);
  v8 = 0;
  v9 = a3;
  v31 = 0;
  v11 = *v7;
  memset(v29, 0, sizeof(v29));
  SecurityContext = 0LL;
  v13 = a7;
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 184LL);
  if ( (a7[6] & 1) == 0 )
    return;
  if ( a3 )
    SecurityContext = IpSecGetSecurityContext(a3);
  if ( (v14 & 1) == 0 )
  {
    if ( (*(_BYTE *)(a5 + 48) & 0x20) == 0 && v11 )
      _InterlockedOr((volatile signed __int32 *)(v11 + 168), 0x2000u);
    IPsecCopyInFixedValuesTo5Tuple((unsigned __int16 *)a1, (__int64)v29);
    if ( (*(_BYTE *)(v16 + 26) & 8) == 0 || (v17 = *(_QWORD *)(v16 + 56)) == 0 || (v18 = 1, *(_DWORD *)(v17 + 64) != 8) )
      v18 = 0;
    if ( !(unsigned int)IsAcceptPacketSecured(v14, v16) && SecurityContext && v18 )
    {
      v15 = IPSecCopySecurityRealmIdToAleIPsecContext(*(_QWORD *)(*(_QWORD *)(v19 + 56) + 72LL), v11);
      if ( v15 )
      {
LABEL_45:
        v9 = v33;
        goto LABEL_46;
      }
      IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId((__int64)v29, v11, v32, SecurityContext);
      v19 = a5;
      if ( v11 && (*(_DWORD *)(v11 + 168) & 1) != 0 )
        v14 |= 2u;
    }
    if ( !(unsigned int)IsAcceptPacketSecured(v14, v19) && v11 )
    {
      v13[6] &= ~1u;
      v28 = 0uLL;
      *v13 = 4097;
      if ( !IpSecIsIcmpNeeded(a1, *(_QWORD *)(v11 + 144), v21, v11, (__int64)&v31) && v31 )
        v13[8] = 0x20000000;
      if ( *(_WORD *)a1 == 44 )
      {
        LODWORD(v28) = v29[1];
        v27 = 4;
      }
      else
      {
        v27 = 6;
        v28 = *(_OWORD *)&v29[1];
      }
      IPSecAuditEvent(&v27, 0, 0x1363u);
      v23 = -1070202873;
      goto LABEL_29;
    }
    if ( v18 )
    {
      v20 = *(_QWORD *)(*(_QWORD *)(v22 + 56) + 72LL);
      v24 = **(_QWORD **)(v20 + 8);
    }
    else
    {
      v24 = *(_QWORD *)(v22 + 48);
    }
    LOBYTE(v20) = (v14 & 4) == 0;
    if ( ((unsigned __int8)v20 & ((v24 & 8) != 0)) != 0 )
    {
      if ( !v11 || (*(_DWORD *)(v11 + 168) & 0x2000000) == 0 )
      {
        if ( (v24 & 0x10) == 0 )
        {
          v13[6] &= ~1u;
          v23 = -1070202877;
          *v13 = 4097;
LABEL_29:
          v15 = WfpReportAppErrorAsNtStatus(v20, (int)"IPSecInboundAcceptAuthorizeCalloutClassify", v23);
          goto LABEL_45;
        }
        if ( !v11 || (*(_DWORD *)(v11 + 168) & 0x40) == 0 )
        {
          RtlAcquireWriteLock(v11, &LockHandle);
          *(_DWORD *)(v11 + 172) = v29[13];
          *(_WORD *)(v11 + 176) = v29[14];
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
    v15 = 0LL;
    *v13 = 4098;
    goto LABEL_45;
  }
  *v13 = 4098;
  v15 = 0LL;
LABEL_46:
  if ( *v13 == 4097 && v15 )
  {
    _InterlockedIncrement(&dword_1C01BAA14);
    if ( SecurityContext )
    {
      if ( (*(_DWORD *)SecurityContext & 2) != 0 )
        v25 = *(_QWORD *)(SecurityContext + 88);
      else
        v25 = *(_QWORD *)(SecurityContext + 8);
      if ( v25 )
        v8 = *(_DWORD *)(v25 + 216);
    }
    v26 = WfpErrorToNtStatus(v15);
    IPSecFireDiagEvent(v29, 0LL, *(_QWORD *)a5, 1u, v8, v26, v9);
    *(_BYTE *)(v32 + 392) = 1;
  }
}
