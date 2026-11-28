/*
 * XREFs of IPSecCopyTokenInfoFromAleEndpt @ 0x1C01E9764
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C0168868 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01F3F3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C01FA768 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpAleGetMyUserLuid @ 0x1C00528C8 (WfpAleGetMyUserLuid.c)
 *     WfpAleGetPeerTokenInformation @ 0x1C0052954 (WfpAleGetPeerTokenInformation.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCopyTokenInfoFromAleEndpt(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 PeerTokenInformation; // rdi
  __int64 MyUserLuid; // rax
  unsigned int *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int *v17; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0;
  v17 = 0LL;
  PeerTokenInformation = 0LL;
  if ( a3 && (*(_DWORD *)(a1 + 32) & 0x100000) != 0 )
  {
    MyUserLuid = WfpAleGetMyUserLuid(a1, (_QWORD *)(a5 + 24));
    PeerTokenInformation = MyUserLuid;
    if ( MyUserLuid )
    {
      WfpReportErrorIPSec(MyUserLuid, "IPSecCopyTokenInfoFromAleEndpt");
      return PeerTokenInformation;
    }
    *(_DWORD *)(a5 + 32) |= 3u;
  }
  if ( a4 )
  {
    RtlAcquireWriteLock(a1, &LockHandle);
    PeerTokenInformation = WfpAleGetPeerTokenInformation(a1, &v17);
    if ( PeerTokenInformation )
    {
      PeerTokenInformation = 0LL;
    }
    else
    {
      v11 = v17;
      if ( *v17 )
      {
        do
        {
          v12 = *((_QWORD *)v11 + 1);
          v13 = 32LL * v5;
          v14 = v5++;
          v15 = 3 * v14;
          *(_OWORD *)(a2 + 8 * v15) = *(_OWORD *)(v13 + v12);
          *(_QWORD *)(a2 + 8 * v15 + 16) = *(_QWORD *)(v13 + v12 + 16);
        }
        while ( v5 < *v11 );
      }
      *(_QWORD *)(a5 + 16) = a2;
      *(_DWORD *)(a5 + 8) = *v11;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return PeerTokenInformation;
}
