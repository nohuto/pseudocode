/*
 * XREFs of TcpUpdateFastopenKey @ 0x1C0002204
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C007CE40 (TcpInitializeFastopenKeyGeneration.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qq @ 0x1C01231FC (Template_qq.c)
 */

void TcpUpdateFastopenKey()
{
  NTSTATUS v0; // eax
  NTSTATUS SymmetricKey; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  UCHAR pbBuffer[16]; // [rsp+58h] [rbp-20h] BYREF

  if ( phAlgorithm && hAlgorithm )
  {
    RtlAcquireScalableWriteLock(&qword_1C01D0A40, &LockHandle);
    if ( hKey )
    {
      BCryptDestroyKey(hKey);
      hKey = 0LL;
    }
    v0 = BCryptGenRandom(phAlgorithm, pbBuffer, 0x10u, 0);
    if ( v0 < 0 )
    {
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
        Template_qq(Microsoft_Windows_TCPIPHandle, &TCP_FASTOPEN_KEY_UPDATE_FAILURE, &MICROSOFT_TCPIP_PROVIDER, 1LL, v0);
    }
    else
    {
      SymmetricKey = BCryptGenerateSymmetricKey(hAlgorithm, &hKey, 0LL, 0, pbBuffer, 0x10u, 0);
      if ( SymmetricKey < 0 )
      {
        if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
          Template_qq(
            Microsoft_Windows_TCPIPHandle,
            &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            2LL,
            SymmetricKey);
        hKey = 0LL;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
