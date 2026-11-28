/*
 * XREFs of IPSecCopyTokenInfoFromAleEndpt @ 0x1C0210008
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C017B410 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0218F84 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C021FC98 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpAleGetMyUserLuid @ 0x1C00591C0 (WfpAleGetMyUserLuid.c)
 *     WfpAleGetPeerTokenInformation @ 0x1C0059254 (WfpAleGetPeerTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCopyTokenInfoFromAleEndpt(PKSPIN_LOCK SpinLock, __int64 a2, int a3, int a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 PeerTokenInformation; // rdi
  __int64 MyUserLuid; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int *v16; // r9
  unsigned int *v17; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0;
  v17 = 0LL;
  PeerTokenInformation = 0LL;
  if ( a3 && (SpinLock[4] & 0x100000) != 0 )
  {
    MyUserLuid = WfpAleGetMyUserLuid((__int64)SpinLock, (_QWORD *)(a5 + 24));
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
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    PeerTokenInformation = WfpAleGetPeerTokenInformation((__int64)SpinLock, &v17);
    if ( PeerTokenInformation )
    {
      PeerTokenInformation = 0LL;
    }
    else
    {
      v16 = v17;
      if ( *v17 )
      {
        do
        {
          v11 = *((_QWORD *)v16 + 1);
          v12 = 32LL * v5;
          v13 = v5++;
          v14 = 3 * v13;
          *(_OWORD *)(a2 + 8 * v14) = *(_OWORD *)(v12 + v11);
          *(_QWORD *)(a2 + 8 * v14 + 16) = *(_QWORD *)(v12 + v11 + 16);
        }
        while ( v5 < *v16 );
      }
      *(_QWORD *)(a5 + 16) = a2;
      *(_DWORD *)(a5 + 8) = *v16;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return PeerTokenInformation;
}
