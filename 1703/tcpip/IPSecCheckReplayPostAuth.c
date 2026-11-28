/*
 * XREFs of IPSecCheckReplayPostAuth @ 0x1C021352C
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C0215060 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C021529C (IPSecSignalReplayCheckFailure.c)
 *     IPSecCheckReplayWindowSa @ 0x1C021AB74 (IPSecCheckReplayWindowSa.c)
 *     IPSecSetReplayWindowSa @ 0x1C021C01C (IPSecSetReplayWindowSa.c)
 */

__int64 __fastcall IPSecCheckReplayPostAuth(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v3; // r14d
  __int64 v4; // rbx
  _BYTE v6[20]; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+70h] [rbp+20h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v8 = 3;
  memset(v6, 0, sizeof(v6));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 456), &LockHandle);
  v3 = *(_DWORD *)(a1 + 288);
  v4 = 0LL;
  if ( *(_DWORD *)(v1 + 168) )
  {
    v4 = IPSecCheckReplayWindowSa(v3, v1, &v8);
    if ( v4 || (v4 = IPSecSetReplayWindowSa(v3, v1)) != 0 )
      WfpReportErrorIPSec(v4, "IPSecCheckAndSetReplayWindowSa");
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    *(_DWORD *)v6 = *(_DWORD *)(a1 + 336);
    if ( *(_DWORD *)v6 == 4 )
      *(_DWORD *)&v6[4] = *(_DWORD *)(a1 + 340);
    else
      *(_OWORD *)&v6[4] = *(_OWORD *)(a1 + 340);
    IPSecSignalReplayCheckFailure(v8, v6, *(unsigned int *)(v1 + 216));
    WfpReportErrorIPSec(v4, "IPSecCheckReplayPostAuth");
  }
  return v4;
}
