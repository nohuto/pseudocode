/*
 * XREFs of IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C01757AC
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C02011EC (IPSecSendSideAleProcessing.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C014E254 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C01FA3B8 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C020893C (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecArePeerTokensIdentical @ 0x1C02089D4 (IPsecArePeerTokensIdentical.c)
 */

__int64 __fastcall IPSecSetAleIPSecOutboundSecIdentityState(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v11[56]; // [rsp+48h] [rbp-B0h] BYREF
  char v12; // [rsp+80h] [rbp-78h] BYREF

  v7 = 0LL;
  memset(v11, 0, sizeof(v11));
  *a3 = 0;
  *a4 = 0;
  if ( a2 && *(_DWORD *)(a1 + 232) )
  {
    v7 = IPSecCopyTokenInfoFromAleEndpt(a2, (unsigned int)&v12, 0, 1, (__int64)v11);
    if ( v7 )
      goto LABEL_10;
    RtlAcquireWriteLock(a2, &LockHandle);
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
LABEL_10:
      WfpReportErrorIPSec(v7, (int)"IPSecSetAleIPSecOutboundSecIdentityState");
  }
  return v7;
}
