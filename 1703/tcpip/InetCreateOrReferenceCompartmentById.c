/*
 * XREFs of InetCreateOrReferenceCompartmentById @ 0x1C0082D78
 * Callers:
 *     TcpNlClientAddCompartment @ 0x1C0082D40 (TcpNlClientAddCompartment.c)
 *     UdpNlClientAddCompartment @ 0x1C0082D60 (UdpNlClientAddCompartment.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     InetCreateCompartment @ 0x1C0082EC0 (InetCreateCompartment.c)
 *     InetDeleteCompartment @ 0x1C019FC60 (InetDeleteCompartment.c)
 */

__int64 __fastcall InetCreateOrReferenceCompartmentById(__int64 a1, unsigned int a2)
{
  int v4; // esi
  __int64 v5; // r8
  __int64 CompartmentUnderLock; // rbx
  char v7; // bp
  __int64 v8; // r8
  __int64 v9; // rax
  _DWORD *v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  KIRQL v13; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+18h] BYREF
  int *v15; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)a1, &v14, &v13);
  LOBYTE(v5) = 1;
  CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, v5);
  v15 = (int *)CompartmentUnderLock;
  RtlReleaseScalableReadLock(a1, v14, v13);
  if ( !CompartmentUnderLock )
  {
    v7 = 0;
    v4 = InetCreateCompartment(a1, a2, &v15);
    if ( v4 >= 0 )
    {
      RtlAcquireScalableWriteLock(a1, &LockHandle);
      LOBYTE(v8) = 1;
      v9 = InetGetCompartmentUnderLock(a1, a2, v8);
      v10 = v15;
      if ( v9 )
      {
        v7 = 1;
      }
      else
      {
        RtlInsertEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v15 + 2),
          *v15,
          0LL);
        if ( *v10 == 1 )
          *(_QWORD *)(a1 + 328) = v10;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v7 )
        InetDeleteCompartment(a1, v10);
    }
  }
  return (unsigned int)v4;
}
