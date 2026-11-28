/*
 * XREFs of IppAddRemoveSubinterfacesProcessorContext @ 0x1C01663CC
 * Callers:
 *     IppAddRemoveInterfaceProcessorContext @ 0x1C01662B8 (IppAddRemoveInterfaceProcessorContext.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppAddRemoveSubinterfacesProcessorContext(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // r15
  unsigned int v6; // edi
  _QWORD *v8; // rsi
  _QWORD *i; // rbx
  void **v10; // rax
  void *v11; // rcx
  _QWORD *v12; // rax
  void *v13; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1 + 288;
  v4 = a2;
  v6 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v8 = (_QWORD *)(a1 + 360);
  for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
  {
    if ( a3 )
    {
      if ( a3 != 1 )
      {
        if ( a3 != 2 )
        {
          v6 = -1073741811;
          break;
        }
        v10 = (void **)i[4];
        v11 = v10[v4];
        if ( v11 != *v10 )
        {
          ExFreePoolWithTag(v11, 0);
          *(_QWORD *)(i[4] + 8 * v4) = *(_QWORD *)i[4];
        }
      }
    }
    else if ( *(_QWORD *)(i[4] + 8 * v4) == *(_QWORD *)i[4] )
    {
      *(_QWORD *)(i[4] + 8 * v4) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x69735049u);
      v12 = (_QWORD *)i[4];
      v13 = (void *)v12[v4];
      if ( !v13 )
      {
        v6 = -1073741670;
        v12[v4] = *v12;
        break;
      }
      memset(v13, 0, 0x40uLL);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v6;
}
