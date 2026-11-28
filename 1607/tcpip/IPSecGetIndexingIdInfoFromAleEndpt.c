/*
 * XREFs of IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C020B8B4
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1C001DAD0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecInitiateTransportKeying @ 0x1C001E054 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0175614 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C0179C58 (IPSecDetermineSaMatchInbound.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAleGetCredentialHandle @ 0x1C001E494 (WfpAleGetCredentialHandle.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C01FA3B8 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C020F1BC (IPSecCopyKeyModuleBlob.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x1C020F2DC (IPSecGetKeyModuleBlobOnConnection.c)
 */

__int64 __fastcall IPSecGetIndexingIdInfoFromAleEndpt(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // r14
  __int64 KeyModuleBlobOnConnection; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( a1 )
  {
    v7 = a3 + 88;
    v3 = IPSecCopyTokenInfoFromAleEndpt(a1, a3 + 192, 1, a2, a3 + 88);
    if ( v3 )
      goto LABEL_7;
    RtlAcquireWriteLock(a1, &LockHandle);
    if ( !a2
      || (KeyModuleBlobOnConnection = IPSecGetKeyModuleBlobOnConnection(a1),
          (v3 = IPSecCopyKeyModuleBlob(KeyModuleBlobOnConnection, v7)) == 0) )
    {
      WfpAleGetCredentialHandle(a1, (_QWORD *)(a3 + 128));
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
LABEL_7:
      WfpReportErrorIPSec(v3, (int)"IPSecGetIndexingIdInfoFromAleEndpt");
  }
  return v3;
}
