/*
 * XREFs of IPSecCopyTokenInfoFromAleEndpt @ 0x1C01FA3B8
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C01757AC (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0205044 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C020B8B4 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAleGetMyUserLuid @ 0x1C0078050 (WfpAleGetMyUserLuid.c)
 *     WfpAleGetPeerTokenInformation @ 0x1C00780E0 (WfpAleGetPeerTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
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
      WfpReportErrorIPSec(MyUserLuid, (int)"IPSecCopyTokenInfoFromAleEndpt");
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
