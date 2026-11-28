/*
 * XREFs of TcpPortPoolReferenceFunction @ 0x1C009A140
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall TcpPortPoolReferenceFunction(volatile signed __int32 *a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 != 2 )
  {
    if ( a2 == 1 )
    {
      _InterlockedIncrement(a1 - 26);
    }
    else
    {
      if ( a2 != 3 )
        return 0;
      _InterlockedIncrement(a1 - 130);
    }
    return 1;
  }
  _InterlockedIncrement(a1 - 26);
  if ( !KeTestSpinLock((PKSPIN_LOCK)a1 - 14) )
  {
    _InterlockedDecrement(a1 - 26);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 - 14, &LockHandle);
    _InterlockedIncrement(a1 - 26);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*(a1 - 23) & 2) != 0 )
  {
    if ( !a4
      || ((v8 = *((_QWORD *)a1 - 10), v8 != a3)
        ? (a3 == *((_QWORD *)a1 + 20)
         ? (v9 = *((_QWORD *)a1 + 19))
         : (v9 = 0LL))
        : (v9 = *((_QWORD *)a1 + 17)),
          v11[0] = v9,
          v11[1] = *((_QWORD *)a1 - 3),
          v10 = *(_QWORD *)(v8 + 48),
          v11[2] = a4,
          (*(unsigned int (__fastcall **)(_QWORD *))(v10 + 64))(v11)) )
    {
      _InterlockedIncrement(a1 - 24);
      _InterlockedDecrement(a1 - 26);
      return 1;
    }
  }
  _InterlockedDecrement(a1 - 26);
  return 0;
}
