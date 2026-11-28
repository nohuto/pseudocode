/*
 * XREFs of InetInitializeSmartPortRange @ 0x1C0096038
 * Callers:
 *     TcpStartInetModule @ 0x1C0095430 (TcpStartInetModule.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     InitializeAssignmentArray @ 0x1C00B84F8 (InitializeAssignmentArray.c)
 */

__int64 InetInitializeSmartPortRange()
{
  PERESOURCE v0; // rbp
  unsigned int v1; // edi
  unsigned int OwnerThread_high; // r8d
  ULONG v4; // ebx
  __int64 v5; // rsi
  unsigned int v6; // r14d
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v9; // [rsp+62h] [rbp+Ah]

  v0 = TcpPortPool;
  v1 = 0;
  OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
  v9 = HIWORD(OwnerThread_high);
  if ( (_WORD)OwnerThread_high )
  {
    v4 = (unsigned __int16)__ROR2__(OwnerThread_high, 8);
    RtlSetBits((PRTL_BITMAP)&TcpPortPool[2].SystemResourcesList.Blink, v4, HIWORD(OwnerThread_high));
    v5 = v4 >> 8;
    v6 = (v4 + v9 - 1) >> 8;
    while ( (unsigned int)v5 <= v6 )
    {
      v7 = *((_QWORD *)&v0[2].ActiveCount + v5);
      RtlAcquireWriteLock(v7, &LockHandle);
      if ( !(unsigned __int8)InitializeAssignmentArray(v7) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741670;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v5 = (unsigned int)(v5 + 1);
    }
  }
  return v1;
}
