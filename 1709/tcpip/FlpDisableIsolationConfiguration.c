/*
 * XREFs of FlpDisableIsolationConfiguration @ 0x1C01A0D70
 * Callers:
 *     FlUnbindAdapter @ 0x1C0001200 (FlUnbindAdapter.c)
 * Callees:
 *     FlpDeleteInterface @ 0x1C0001590 (FlpDeleteInterface.c)
 *     FlpGetFirstClientInterface @ 0x1C00082E4 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C000834C (FlpGetNextClientInterface.c)
 *     FlIfDeleteCompartment @ 0x1C01A0178 (FlIfDeleteCompartment.c)
 *     FlIfDisableIsolationInterface @ 0x1C01A0400 (FlIfDisableIsolationInterface.c)
 *     FlpDestroyInterface @ 0x1C01A3F4C (FlpDestroyInterface.c)
 */

__int64 __fastcall FlpDisableIsolationConfiguration(__int64 a1)
{
  __int64 i; // rbx
  volatile signed __int32 *v3; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  volatile signed __int32 *v5; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v8; // [rsp+20h] [rbp-38h] BYREF

  for ( i = FlpGetFirstClientInterface(a1, &v8); i; i = (__int64)FlpGetNextClientInterface(a1, &v8) )
  {
    if ( i != *(_QWORD *)(*(_QWORD *)(i + 40) + 192LL) )
    {
      FlpDeleteInterface((PVOID)i);
      FlIfDisableIsolationInterface(*(_QWORD *)(a1 + 928), *(_DWORD *)(i + 68), *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL));
      FlIfDeleteCompartment(*(_DWORD *)(i + 64));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 24), 0xFFFFFFFF) == 1 )
      {
        v3 = *(volatile signed __int32 **)(i + 40);
        if ( _InterlockedExchangeAdd(v3 + 14, 0xFFFFFFFF) == 1 )
          FlpDestroyInterface((PVOID)v3);
        v4 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(i + 32);
        if ( v4 )
          ExFreeCacheAwareRundownProtection(v4);
        ExFreePoolWithTag((PVOID)i, 0);
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 24), 0xFFFFFFFF) == 1 )
    {
      v5 = *(volatile signed __int32 **)(i + 40);
      if ( _InterlockedExchangeAdd(v5 + 14, 0xFFFFFFFF) == 1 )
        FlpDestroyInterface((PVOID)v5);
      v6 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(i + 32);
      if ( v6 )
        ExFreeCacheAwareRundownProtection(v6);
      ExFreePoolWithTag((PVOID)i, 0);
    }
  }
  return 0LL;
}
