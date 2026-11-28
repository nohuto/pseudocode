/*
 * XREFs of InetContinueEnumeratePort @ 0x1C007A91C
 * Callers:
 *     InetContinueEnumeratePortPool @ 0x1C007A898 (InetContinueEnumeratePortPool.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     DereferenceAssignmentArray @ 0x1C0003478 (DereferenceAssignmentArray.c)
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C0085B68 (EnumerateAndReferenceEndpointInAssignment.c)
 */

__int64 *__fastcall InetContinueEnumeratePort(int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rbx
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rax
  _QWORD *v10; // r9
  _QWORD *v11; // rax
  __int64 *v12; // rbx
  __int64 v14; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = a4[2];
  RtlAcquireWriteLock(v4, &LockHandle);
  v9 = *a4;
  v10 = (_QWORD *)a4[1];
  *v10 = *a4;
  if ( v9 && (v9 & 3) == 0 )
    *(_QWORD *)((v9 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v10;
  v11 = (_QWORD *)EnumerateAndReferenceEndpointInAssignment(a1, v7, v8, (_DWORD)v10, *((_BYTE *)a4 + 36));
  if ( v11 )
  {
    v12 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
    *a4 = *v12;
    *v12 = (__int64)a4;
    a4[1] = (__int64)v12;
    v14 = *a4;
    if ( *a4 && (v14 & 3) == 0 )
      *(_QWORD *)((v14 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = a4;
  }
  else
  {
    DereferenceAssignmentArray(v4);
    v12 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v12;
}
