/*
 * XREFs of IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C0168868
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C01F00DC (IPSecSendSideAleProcessing.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0144AC0 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C01E9764 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C01F781C (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecArePeerTokensIdentical @ 0x1C01F78B4 (IPsecArePeerTokensIdentical.c)
 */

__int64 __fastcall IPSecSetAleIPSecOutboundSecIdentityState(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // rbx
  _QWORD v10[7]; // [rsp+30h] [rbp-C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-90h] BYREF
  char v12; // [rsp+80h] [rbp-78h] BYREF

  v4 = 0LL;
  memset(v10, 0, sizeof(v10));
  *a3 = 0;
  *a4 = 0;
  if ( a2 && *(_DWORD *)(a1 + 232) )
  {
    v4 = IPSecCopyTokenInfoFromAleEndpt(a2, (unsigned int)&v12, 0, 1, (__int64)v10);
    if ( v4 )
      goto LABEL_10;
    RtlAcquireWriteLock(a2, &LockHandle);
    if ( !(unsigned int)IPsecArePeerTokensIdentical(v10, a1 + 224) )
    {
      if ( !(unsigned int)IPsecArePeerTokenIdentitiesSame(v10, a1 + 224) )
        *a4 = 1;
      v4 = WfpAleSetOrClearPeerTokenInformation(a2, *(_DWORD *)(a1 + 232), *(_QWORD *)(a1 + 240));
      if ( !v4 )
        *a3 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v4 )
LABEL_10:
      WfpReportErrorIPSec(v4, "IPSecSetAleIPSecOutboundSecIdentityState");
  }
  return v4;
}
