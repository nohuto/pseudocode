/*
 * XREFs of InetTryToAcquireWeakReferencePort @ 0x1C01B34F4
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C008B274 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C012656C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0127170 (TcpTcbInheritPortFromEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall InetTryToAcquireWeakReferencePort(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // dx
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  int v6; // eax
  char v7; // di
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = __ROR2__(a2, 8);
  v3 = (unsigned __int8)v2;
  v4 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v2 >> 8) + 232);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  v5 = *(_QWORD *)(v4 + 24);
  if ( *(_WORD *)(v4 + 16) )
  {
    *(_DWORD *)(v5 + 24 * v3) += 32;
    goto LABEL_9;
  }
  if ( v5 )
  {
    v6 = *(_DWORD *)(v5 + 24 * v3);
    if ( (v6 & 0xFFFFFFE0) != 0 )
    {
      *(_DWORD *)(v5 + 24 * v3) = v6 + 32;
LABEL_9:
      v7 = 1;
      _InterlockedAdd((volatile signed __int32 *)(v4 + 20), 1u);
      goto LABEL_10;
    }
  }
  v7 = 0;
LABEL_10:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v7;
}
