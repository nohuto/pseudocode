/*
 * XREFs of IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02171D0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079A3C (WfpErrorToNtStatus.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BFBB8 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C017D638 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C017DB70 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C017E1E8 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecAuditEvent @ 0x1C017FE00 (IPSecAuditEvent.c)
 *     IpSecIsIcmpNeeded @ 0x1C021962C (IpSecIsIcmpNeeded.c)
 *     IsAcceptPacketSecured @ 0x1C0219754 (IsAcceptPacketSecured.c)
 */

char __fastcall IPSecInboundAcceptAuthorizeCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 *v7; // rax
  int v8; // ebx
  __int64 v9; // r13
  __int64 v11; // rdi
  __int64 v12; // rsi
  _DWORD *v13; // r14
  unsigned int v14; // r12d
  __int64 SecurityContext; // rax
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r8
  int v19; // r13d
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // ecx
  __int64 v23; // rcx
  int v24; // r8d
  __int64 v25; // r9
  int v26; // r8d
  __int64 v27; // rdx
  int v28; // eax
  int v29; // eax
  __int64 v30; // rax
  unsigned int v31; // eax
  int v33; // [rsp+50h] [rbp-69h] BYREF
  __int128 v34; // [rsp+54h] [rbp-65h]
  _DWORD v35[16]; // [rsp+68h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-11h] BYREF
  int v37; // [rsp+108h] [rbp+4Fh] BYREF
  __int64 v38; // [rsp+110h] [rbp+57h]
  __int64 v39; // [rsp+118h] [rbp+5Fh]

  v39 = a3;
  v38 = a2;
  v7 = *(__int64 **)(a2 + 8);
  v8 = 0;
  v9 = a3;
  v37 = 0;
  v11 = *v7;
  memset(v35, 0, sizeof(v35));
  v12 = 0LL;
  v13 = a7;
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 184LL);
  LODWORD(SecurityContext) = a7[6];
  if ( (SecurityContext & 1) == 0 )
    return SecurityContext;
  if ( v9 )
  {
    SecurityContext = IpSecGetSecurityContext(v9);
    v12 = SecurityContext;
  }
  if ( (v14 & 1) == 0 )
  {
    if ( (*(_BYTE *)(a5 + 48) & 0x20) == 0 && v11 )
      _InterlockedOr((volatile signed __int32 *)(v11 + 168), 0x2000u);
    IPsecCopyInFixedValuesTo5Tuple((unsigned __int16 *)a1, (__int64)v35);
    if ( (*(_BYTE *)(v17 + 26) & 8) != 0 && (v18 = *(_QWORD *)(v17 + 56)) != 0 && *(_DWORD *)(v18 + 64) == 8 )
    {
      v19 = 1;
      if ( !(unsigned int)IsAcceptPacketSecured(v14, v17) && v12 )
      {
        SecurityContext = IPSecCopySecurityRealmIdToAleIPsecContext(*(_QWORD *)(v20 + 72), v11);
        v16 = SecurityContext;
        if ( SecurityContext )
        {
LABEL_56:
          v9 = v39;
          goto LABEL_57;
        }
        IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId((__int64)v35, v11, v38, v12);
        if ( v11 )
          v22 = *(_DWORD *)(v11 + 168) & 1;
        else
          v22 = 0;
        v21 = a5;
        if ( v22 )
          v14 |= 2u;
      }
    }
    else
    {
      v19 = 0;
      WfpAleRemoveSecurityRealmIdFromEndpoint(v11);
      v21 = a5;
    }
    if ( !(unsigned int)IsAcceptPacketSecured(v14, v21) && v11 )
    {
      v13[6] &= ~1u;
      v34 = 0uLL;
      *v13 = 4097;
      if ( !IpSecIsIcmpNeeded(a1, *(_QWORD *)(v11 + 144), v24, v11, (__int64)&v37) && v37 )
        v13[8] = 0x20000000;
      if ( *(_WORD *)a1 == 44 )
      {
        LODWORD(v34) = v35[1];
        v33 = 4;
      }
      else
      {
        v33 = 6;
        v34 = *(_OWORD *)&v35[1];
      }
      IPSecAuditEvent(&v33, 0, 0x1363u);
      v26 = -1070202873;
      goto LABEL_30;
    }
    if ( v19 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(v25 + 56) + 72LL);
      v27 = **(_QWORD **)(v23 + 8);
    }
    else
    {
      v27 = *(_QWORD *)(v25 + 48);
    }
    LOBYTE(v23) = (v14 & 4) == 0;
    LOBYTE(SecurityContext) = (v27 & 8) != 0;
    if ( ((unsigned __int8)v23 & (unsigned __int8)SecurityContext) != 0 )
    {
      if ( v11 )
        v28 = (*(_DWORD *)(v11 + 168) >> 25) & 1;
      else
        v28 = 0;
      if ( !v28 )
      {
        if ( (v27 & 0x10) == 0 )
        {
          v13[6] &= ~1u;
          v26 = -1070202877;
          *v13 = 4097;
LABEL_30:
          SecurityContext = WfpReportAppErrorAsNtStatus(v23, (int)"IPSecInboundAcceptAuthorizeCalloutClassify", v26);
          v16 = SecurityContext;
          goto LABEL_56;
        }
        if ( v11 )
          v29 = (*(_DWORD *)(v11 + 168) >> 6) & 1;
        else
          v29 = 0;
        if ( !v29 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11, &LockHandle);
          while ( *(_DWORD *)(v11 + 8) )
            ;
          *(_DWORD *)(v11 + 172) = v35[13];
          *(_WORD *)(v11 + 176) = v35[14];
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      if ( v11 )
        LODWORD(SecurityContext) = *(_BYTE *)(v11 + 171) & 1;
      else
        LODWORD(SecurityContext) = 0;
      if ( !(_DWORD)SecurityContext )
      {
        _InterlockedOr((volatile signed __int32 *)(v11 + 168), 0x1000000u);
        if ( v12 )
        {
          LODWORD(SecurityContext) = *(_DWORD *)v12;
          if ( (*(_DWORD *)v12 & 1) != 0 )
          {
            LODWORD(SecurityContext) = SecurityContext | 0x8000;
            *(_DWORD *)v12 = SecurityContext;
          }
        }
      }
    }
    v16 = 0LL;
    *v13 = 4098;
    goto LABEL_56;
  }
  *v13 = 4098;
  v16 = 0LL;
LABEL_57:
  if ( *v13 == 4097 && v16 )
  {
    _InterlockedIncrement(&dword_1C01E0D94);
    if ( v12 )
    {
      if ( (*(_DWORD *)v12 & 2) != 0 )
        v30 = *(_QWORD *)(v12 + 88);
      else
        v30 = *(_QWORD *)(v12 + 8);
      if ( v30 )
        v8 = *(_DWORD *)(v30 + 216);
    }
    v31 = WfpErrorToNtStatus(v16);
    IPSecFireDiagEvent(v35, 0LL, *(_QWORD *)a5, 1u, v8, v31, v9);
    LOBYTE(SecurityContext) = v38;
    *(_BYTE *)(v38 + 392) = 1;
  }
  return SecurityContext;
}
