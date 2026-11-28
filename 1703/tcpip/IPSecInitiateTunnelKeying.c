/*
 * XREFs of IPSecInitiateTunnelKeying @ 0x1C017B264
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C0210A10 (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C021BAB8 (IPSecGetFilterInReverseDirection.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C021F6E0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C021F7D8 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C021FC98 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetTunnelFilterFromOutboundSessionSecurityContext @ 0x1C0221664 (IPSecGetTunnelFilterFromOutboundSessionSecurityContext.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C0221680 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 *     IPSecIsOutboundContextFwdPath @ 0x1C02216DC (IPSecIsOutboundContextFwdPath.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C02222FC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0222F54 (IPSecInitiatorNegotiateSa.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0223B4C (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecInitiateTunnelKeying(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  __int64 v9; // rcx
  _OWORD *v10; // rax
  _BYTE v12[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v15[16]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v15, 0, sizeof(v15));
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a2);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v9 = *(_QWORD *)(a1 + 600);
    if ( v9 )
    {
      IPsecGetRemoteTokensFromFwdState(v9, &v15[12], &v15[6]);
      v10 = &v15[12];
      if ( !LODWORD(v15[6]) )
        v10 = (_OWORD *)*((_QWORD *)&v15[6] + 1);
      *((_QWORD *)&v15[6] + 1) = v10;
    }
    IPSecGetTunnelFilterFromOutboundSessionSecurityContext(a1, &v13, v14);
    IPSecGetFilterInReverseDirection(v13, v15);
    IPSecGetTunnelFilterIdFromOutboundContext(a1, &v15[4]);
    v15[10] = *(_OWORD *)(a1 + 424);
    if ( !a2 || (*(_DWORD *)(a2 + 32) & 0x100000) != 0 )
      DWORD2(v15[4]) = 1;
    if ( (unsigned int)IPSecIsOutboundContextFwdPath() )
      LODWORD(v15[5]) |= 1u;
    IPSecAcquireWriteLockHashTable(v12);
    IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v15, 0, (int)a1 + 8, a3, a4);
    if ( !IndexingIdInfoFromAleEndpt )
      IPSecRefOffloadParams(22LL);
    IPSecReleaseWriteLockHashTable(v12);
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v15[5] + 8);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTunnelKeying");
  return IndexingIdInfoFromAleEndpt;
}
