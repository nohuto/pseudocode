/*
 * XREFs of IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C0187238
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C022697C (IPSecSendSideAleProcessing.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0157D40 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C022B05C (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecArePeerTokensIdentical @ 0x1C022B0FC (IPsecArePeerTokensIdentical.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C0232EA8 (IPSecCopyTokenInfoFromAleEndpt.c)
 */

__int64 __fastcall IPSecSetAleIPSecOutboundSecIdentityState(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v11[7]; // [rsp+48h] [rbp-B0h] BYREF

  v7 = 0LL;
  memset(v11, 0, sizeof(v11));
  *a3 = 0;
  *a4 = 0;
  if ( a2 && *(_DWORD *)(a1 + 232) )
  {
    v7 = IPSecCopyTokenInfoFromAleEndpt((PKSPIN_LOCK)a2, (__int64)v11);
    if ( v7 )
      goto LABEL_12;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    if ( !(unsigned int)IPsecArePeerTokensIdentical(v11, a1 + 224) )
    {
      if ( !(unsigned int)IPsecArePeerTokenIdentitiesSame(v11, a1 + 224) )
        *a4 = 1;
      v7 = WfpAleSetOrClearPeerTokenInformation(a2, *(_DWORD *)(a1 + 232), *(_QWORD *)(a1 + 240));
      if ( !v7 )
        *a3 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
LABEL_12:
      WfpReportErrorIPSec(v7, "IPSecSetAleIPSecOutboundSecIdentityState");
  }
  return v7;
}
