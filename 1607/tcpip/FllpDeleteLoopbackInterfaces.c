/*
 * XREFs of FllpDeleteLoopbackInterfaces @ 0x1C0198118
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1C009B760 (FlCompartmentChangeNotificationHandler.c)
 *     FllAddSubInterfaceComplete @ 0x1C009BAD0 (FllAddSubInterfaceComplete.c)
 *     FllAddInterfaceComplete @ 0x1C009BFA0 (FllAddInterfaceComplete.c)
 *     FllDetachClient @ 0x1C0198050 (FllDetachClient.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     FllDereferenceInterface @ 0x1C009BF7C (FllDereferenceInterface.c)
 */

_QWORD *__fastcall FllpDeleteLoopbackInterfaces(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 **v4; // rdi
  __int64 *v5; // r8
  __int64 v6; // rdx
  __int64 **v7; // rcx
  __int64 v8; // rcx
  _QWORD **v9; // rcx
  _QWORD *result; // rax
  _QWORD *v11; // rbx
  _QWORD v12[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v2 = a1 + 544;
  v12[1] = v12;
  v12[0] = v12;
  v4 = (__int64 **)(a1 + 568);
  RtlAcquireWriteLock(a1 + 544, &LockHandle);
  v5 = *v4;
  if ( *v4 != (__int64 *)v4 )
  {
    do
    {
      v6 = *v5;
      if ( !a2 || v5[114] == *a2 )
      {
        v7 = (__int64 **)v5[1];
        if ( *(__int64 **)(v6 + 8) != v5 || *v7 != v5 )
          __fastfail(3u);
        *v7 = (__int64 *)v6;
        *(_QWORD *)(v6 + 8) = v7;
        v8 = v12[0];
        --*(_DWORD *)(v2 + 16);
        if ( *(_QWORD **)(v8 + 8) != v12 )
          __fastfail(3u);
        *v5 = v8;
        v5[1] = (__int64)v12;
        *(_QWORD *)(v8 + 8) = v5;
        v12[0] = v5;
        if ( a2 )
          break;
      }
      v5 = (__int64 *)v6;
    }
    while ( (__int64 **)v6 != v4 );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v9 = (_QWORD **)v12[0];
  result = v12;
  if ( (_QWORD *)v12[0] != v12 )
  {
    do
    {
      v11 = *v9;
      FllDereferenceInterface((__int64)(v9 - 2));
      result = v12;
      v9 = (_QWORD **)v11;
    }
    while ( v11 != v12 );
  }
  return result;
}
