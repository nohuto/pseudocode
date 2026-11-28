/*
 * XREFs of IpSetAllProxyNeighborParameters @ 0x1C016AB50
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppValidatePrefix @ 0x1C0094308 (IppValidatePrefix.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppCreateProxyNeighbor @ 0x1C016ACA8 (IppCreateProxyNeighbor.c)
 *     IppDestroyProxyNeighbor @ 0x1C016AD8C (IppDestroyProxyNeighbor.c)
 */

__int64 __fastcall IpSetAllProxyNeighborParameters(__int64 a1)
{
  __int64 v1; // r14
  _BYTE *v3; // rcx
  __int64 v4; // rdi
  unsigned __int16 v5; // dx
  unsigned __int8 v6; // si
  BOOLEAN v7; // al
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v9; // rdi
  __int64 v11; // r8
  unsigned int v12; // ebx
  unsigned int ProxyNeighbor; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_BYTE **)(a1 + 32);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
  if ( *(_DWORD *)(a1 + 48) == 4 || *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  v6 = v3 ? *v3 : 8 * v5;
  if ( v6 > 8 * (unsigned __int64)v5
    || !IppValidatePrefix(v1 + 8, v6, v5)
    || (*(unsigned int (__fastcall **)(__int64))(v4 + 176))(v1 + 8) != 1 )
  {
    return 3221225485LL;
  }
  if ( *(_WORD *)(v4 + 28) == 23 )
  {
    v7 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v1 + 8));
  }
  else
  {
    if ( *(_BYTE *)(v1 + 8) == 127 )
      return 3221225485LL;
    v7 = 0;
  }
  if ( !v7 )
  {
    InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1, (_QWORD *)v1);
    v9 = InterfaceForThread;
    if ( !InterfaceForThread )
      return 3221226021LL;
    RtlAcquireWriteLock((__int64)(InterfaceForThread + 96), &LockHandle);
    if ( *(_DWORD *)(a1 + 48) == 1 )
    {
      LOBYTE(v11) = v6;
      ProxyNeighbor = IppCreateProxyNeighbor(v9, v1 + 8, v11);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 48) != 3 )
      {
        v12 = -1073741811;
LABEL_22:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        IppDereferenceInterface((PVOID)v9);
        return v12;
      }
      ProxyNeighbor = IppDestroyProxyNeighbor(v9, v1 + 8);
    }
    v12 = ProxyNeighbor;
    goto LABEL_22;
  }
  return 3221225485LL;
}
