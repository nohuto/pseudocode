/*
 * XREFs of TcpCountConnectionsForFamily @ 0x1C00A475C
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C00A3EDC (TcpEnumerateConnectionType.c)
 * Callees:
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 */

__int64 __fastcall TcpCountConnectionsForFamily(unsigned __int16 a1)
{
  unsigned int v1; // edi
  KIRQL v3; // bp
  __int64 v4; // rbx
  __int64 v5; // r8
  signed int MaximumProcessorCount; // eax
  __int64 v7; // rcx
  _DWORD *v8; // rax
  __int64 v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v3 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01F6AB8);
  if ( !KeTestSpinLock(&qword_1C01F6AB0) )
  {
    _InterlockedDecrement(dword_1C01F6AB8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F6AB0, &LockHandle);
    _InterlockedIncrement(dword_1C01F6AB8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v4 = *((_QWORD *)&TcpInetTransport + a1 + 59);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v5
                                      + (unsigned int)(*(_DWORD *)(v5 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v5 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C01F6AB8);
  KeLowerIrql(v3);
  if ( v4 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v7 = MaximumProcessorCount;
    if ( MaximumProcessorCount > 0 )
    {
      v8 = (_DWORD *)(*(_QWORD *)(v4 + 128) + 52LL);
      do
      {
        v1 += *v8;
        v8 += 32;
        --v7;
      }
      while ( v7 );
    }
    v9 = *(_QWORD *)(v4 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v9 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v4);
    }
  }
  return v1;
}
