/*
 * XREFs of FlGetAllInterfaceRemoteAddressParameters @ 0x1C01A1200
 * Callers:
 *     <none>
 * Callees:
 *     FlpFindInterface @ 0x1C0010060 (FlpFindInterface.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     FlpDestroyInterface @ 0x1C01A3F4C (FlpDestroyInterface.c)
 */

__int64 __fastcall FlGetAllInterfaceRemoteAddressParameters(__int64 a1)
{
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v4; // rdi
  __int64 v5; // rax
  void *v6; // rsi
  __int64 v7; // rbp
  unsigned __int8 v8; // bl
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL, **(_QWORD **)(a1 + 16), 0);
  v4 = Interface;
  if ( !Interface )
    return 3221226021LL;
  v5 = *((unsigned __int8 *)Interface + 986);
  v6 = *(void **)(a1 + 40);
  v7 = v5 + 1272;
  if ( v6 )
  {
    v8 = v5;
    if ( (unsigned __int8)v5 > 0x20u )
      v8 = 32;
    RtlAcquireReadLock(v4 + 10, &NewIrql);
    memmove(v6, (char *)v4 + v7, v8);
    _InterlockedDecrement(v4 + 12);
    KeLowerIrql(NewIrql);
  }
  if ( _InterlockedExchangeAdd(v4 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)v4);
  return 0LL;
}
