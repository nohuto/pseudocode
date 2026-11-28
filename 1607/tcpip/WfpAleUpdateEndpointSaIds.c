/*
 * XREFs of WfpAleUpdateEndpointSaIds @ 0x1C0147648
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C02011EC (IPSecSendSideAleProcessing.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0204984 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleHandleQueryAbort @ 0x1C01472F0 (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleUpdateEndpointSaIds(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 Abort; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  Abort = 0LL;
  if ( !a1 || *(_QWORD *)(a1 + 184) == a2 && *(_QWORD *)(a1 + 192) == a3 )
    return Abort;
  RtlAcquireWriteLock(a1, &LockHandle);
  v9 = *(_QWORD *)(a1 + 184);
  if ( v9 != a2 )
  {
    if ( v9 && (*(_DWORD *)(a1 + 168) & 0x200) != 0 && (*(_DWORD *)(a1 + 248) & 2) != 0 )
    {
LABEL_8:
      Abort = WfpAleHandleQueryAbort(a1);
      if ( !Abort )
        Abort = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleUpdateEndpointSaIds", -1073741790);
      goto LABEL_17;
    }
    *(_QWORD *)(a1 + 184) = a2;
  }
  v11 = *(_QWORD *)(a1 + 192);
  if ( v11 != a3 )
  {
    if ( v11 && (*(_DWORD *)(a1 + 168) & 0x200) != 0 && (*(_DWORD *)(a1 + 248) & 4) != 0 )
      goto LABEL_8;
    *(_QWORD *)(a1 + 192) = a3;
  }
  *(_OWORD *)(a1 + 200) = *a4;
LABEL_17:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( Abort )
    WfpReportError(Abort, (int)"WfpAleUpdateEndpointSaIds");
  return Abort;
}
