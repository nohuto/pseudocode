/*
 * XREFs of IPSecInitiateTunnelKeying @ 0x1C0175614
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C01FA2E8 (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C0207A2C (IPSecGetFilterInReverseDirection.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C020B3F0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C020B4D8 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C020B8B4 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetTunnelFilterFromOutboundSessionSecurityContext @ 0x1C020D040 (IPSecGetTunnelFilterFromOutboundSessionSecurityContext.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C020D058 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 *     IPSecIsOutboundContextFwdPath @ 0x1C020D08C (IPSecIsOutboundContextFwdPath.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C020DBCC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C020E75C (IPSecInitiatorNegotiateSa.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C020F304 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecInitiateTunnelKeying(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  __int64 v9; // rcx
  _OWORD *v10; // rax
  _BYTE v12[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v15[16]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v15, 0, sizeof(v15));
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt(a2, 0LL, v15);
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
    IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v15, 0, (int)a1 + 8, a3, (__int64)a4);
    if ( !IndexingIdInfoFromAleEndpt )
      IPSecRefOffloadParams(22LL, *a4);
    IPSecReleaseWriteLockHashTable(v12);
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v15[5] + 8);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, (int)"IPSecInitiateTunnelKeying");
  return IndexingIdInfoFromAleEndpt;
}
