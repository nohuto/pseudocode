/*
 * XREFs of TcpUpdateFastopenKey @ 0x1C00606BC
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00994E4 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C00AD054 (TcpCheckFastopenKeyOverride.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qq @ 0x1C01225A0 (Template_qq.c)
 */

__int64 __fastcall TcpUpdateFastopenKey(PUCHAR pbSecret, ULONG cbSecret)
{
  NTSTATUS v4; // eax
  unsigned int v5; // ebx
  NTSTATUS SymmetricKey; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  UCHAR pbBuffer[16]; // [rsp+58h] [rbp-20h] BYREF

  if ( phAlgorithm && hAlgorithm )
  {
    RtlAcquireScalableWriteLock((__int64)&qword_1C01E5BC0, &LockHandle);
    if ( hKey )
    {
      BCryptDestroyKey(hKey);
      hKey = 0LL;
    }
    if ( pbSecret
      || (cbSecret = 16, pbSecret = pbBuffer, v4 = BCryptGenRandom(phAlgorithm, pbBuffer, 0x10u, 0), v5 = v4, v4 >= 0) )
    {
      SymmetricKey = BCryptGenerateSymmetricKey(hAlgorithm, &hKey, 0LL, 0, pbSecret, cbSecret, 0);
      v5 = SymmetricKey;
      if ( SymmetricKey < 0 )
      {
        if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
          Template_qq(
            Microsoft_Windows_TCPIPHandle,
            &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            2LL,
            SymmetricKey);
        hKey = 0LL;
      }
    }
    else if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
    {
      Template_qq(Microsoft_Windows_TCPIPHandle, &TCP_FASTOPEN_KEY_UPDATE_FAILURE, &MICROSOFT_TCPIP_PROVIDER, 1LL, v4);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v5;
}
