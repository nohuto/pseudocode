/*
 * XREFs of IppUpdateAllProtocolCompartments @ 0x1C008FE8C
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C008FC44 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppUpdateCompartment @ 0x1C015CC6C (IppUpdateCompartment.c)
 */

void __fastcall IppUpdateAllProtocolCompartments(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  __int64 v8; // rbp
  unsigned int i; // esi
  _QWORD **v11; // rbx
  _QWORD *v12; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF

  v8 = a1;
  RtlAcquireWriteLock(a1 + 17920, &LockHandle);
  for ( i = 0; i < *(_DWORD *)(v8 + 17908); ++i )
  {
    v11 = (_QWORD **)(*(_QWORD *)(v8 + 17912) + 16LL * i);
    v12 = *v11;
    if ( *v11 != v11 )
    {
      do
      {
        if ( (v12[2] & 0x40) != 0 )
          IppUpdateCompartment((_DWORD)v12 - 24, a2, a3, 0, 255, 255, a6, a7, 255, a8);
        v12 = (_QWORD *)*v12;
      }
      while ( v12 != v11 );
      v8 = a1;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
