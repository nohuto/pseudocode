/*
 * XREFs of IppUpdateAllProtocolCompartments @ 0x1C0099D44
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C00999A4 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppUpdateCompartment @ 0x1C0168920 (IppUpdateCompartment.c)
 */

void __fastcall IppUpdateAllProtocolCompartments(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10)
{
  __int64 v10; // rbp
  unsigned int v11; // esi
  _QWORD **v12; // rbx
  _QWORD *v13; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  unsigned int i; // [rsp+F8h] [rbp+30h]

  v10 = a1;
  RtlAcquireWriteLock(a1 + 17720, &LockHandle);
  v11 = 0;
  for ( i = 0; v11 < *(_DWORD *)(v10 + 17708); i = v11 )
  {
    v12 = (_QWORD **)(*(_QWORD *)(v10 + 17712) + 16LL * v11);
    v13 = *v12;
    if ( *v12 != v12 )
    {
      do
      {
        if ( (v13[2] & 0x40) != 0 )
          IppUpdateCompartment((_DWORD)v13 - 48, a2, a3, a4, a5, 0, 255, 255, a8, a9, 255, a10);
        v13 = (_QWORD *)*v13;
      }
      while ( v13 != v12 );
      v11 = i;
      v10 = a1;
    }
    ++v11;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
