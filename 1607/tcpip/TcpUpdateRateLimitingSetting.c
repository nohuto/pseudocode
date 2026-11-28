/*
 * XREFs of TcpUpdateRateLimitingSetting @ 0x1C0094EEC
 * Callers:
 *     TcpSecuritySetAllParameters @ 0x1C0094DF4 (TcpSecuritySetAllParameters.c)
 *     TcpSetAllSecurityParameters @ 0x1C011A5F0 (TcpSetAllSecurityParameters.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00A26B4 (TcpDeferExecution.c)
 */

void __fastcall TcpUpdateRateLimitingSetting(_BYTE *a1)
{
  signed __int32 v1; // ebx
  signed __int32 v2; // eax
  signed __int32 v3; // eax
  KIRQL v4; // di
  unsigned __int64 v5; // rcx

  if ( *a1 )
  {
    v1 = 1;
    v2 = 0;
  }
  else
  {
    v1 = 0;
    v2 = 1;
  }
  v3 = _InterlockedCompareExchange(&TcpEnableConnectionRateLimiting, v1, v2);
  if ( TcpEnableConnectionRateLimiting != v3 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
    v5 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    if ( v1 )
    {
      TcpCreateAndConnectTcbRateLimitDepth = 1;
      TcpDeferExecution(v5, 0LL);
    }
    else if ( TcpCreateAndConnectTcbRateLimitDepth )
    {
      --TcpCreateAndConnectTcbRateLimitDepth;
    }
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v4);
  }
}
