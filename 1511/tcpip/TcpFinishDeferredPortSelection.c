/*
 * XREFs of TcpFinishDeferredPortSelection @ 0x1C0119800
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C001CED0 (TcpResolveConnectRequestToPorts.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0118FD0 (TcpDeferredPortSelectionInspectComplete.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011AE98 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C0066370 (TcpDereferenceEndpoint.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbq @ 0x1C011CB50 (Template_qbq.c)
 */

__int64 __fastcall TcpFinishDeferredPortSelection(int a1, __int64 a2)
{
  KIRQL v3; // si
  BOOL v4; // edx
  ADDRESS_FAMILY v5; // di
  __int16 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rcx
  UCHAR v9; // al
  __int64 v10; // rdx
  int v11; // ecx
  _QWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 >= 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v4 = ((*(_DWORD *)(a2 + 12) >> 3) & 1) != 0;
      if ( ((*(_DWORD *)(a2 + 12) >> 3) & 1) != 0 )
        v5 = 23;
      else
        v5 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
      v6 = *(_WORD *)(a2 + 106);
      v7 = *(_QWORD *)(a2 + 88);
      v8 = *(_QWORD *)(a2 + 24);
      v13[1] = 0LL;
      v13[0] = a2;
      InetFormatLocalSockAddrAtDispatchLevel(v8, v4, v7, v6);
      v9 = SOCKADDR_SIZE(v5);
      Template_qbq(v11, (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE, (unsigned int)v13, v9, v10, 0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)a2, v3);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(a2 + 232), 0, 1, 0);
  return TcpDereferenceEndpoint(a2);
}
