/*
 * XREFs of FlpDisableIsolationConfiguration @ 0x1C018F904
 * Callers:
 *     FlUnbindAdapter @ 0x1C00B61C0 (FlUnbindAdapter.c)
 * Callees:
 *     FlpGetNextClientInterface @ 0x1C008C154 (FlpGetNextClientInterface.c)
 *     FlpGetFirstClientInterface @ 0x1C008CD5C (FlpGetFirstClientInterface.c)
 *     FlpDeleteInterface @ 0x1C00B6514 (FlpDeleteInterface.c)
 *     FlpDestroyInterface @ 0x1C00B8B70 (FlpDestroyInterface.c)
 *     FlIfDeleteCompartment @ 0x1C018ECD8 (FlIfDeleteCompartment.c)
 *     FlIfDisableIsolationInterface @ 0x1C018EF60 (FlIfDisableIsolationInterface.c)
 */

__int64 __fastcall FlpDisableIsolationConfiguration(__int64 a1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rbx
  ULONG_PTR Signature; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *Blink; // rcx
  ULONG_PTR v5; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v8; // [rsp+20h] [rbp-38h] BYREF

  for ( i = FlpGetFirstClientInterface(a1, &v8); i; i = FlpGetNextClientInterface(a1, &v8) )
  {
    if ( i != *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(i[1].Signature + 192) )
    {
      FlpDeleteInterface(i);
      FlIfDisableIsolationInterface(
        *(_QWORD *)(a1 + 928),
        HIDWORD(i[2].Signature),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL));
      FlIfDeleteCompartment(i[2].Signature);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&i[1], 0xFFFFFFFF) == 1 )
      {
        Signature = i[1].Signature;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Signature + 56), 0xFFFFFFFF) == 1 )
          FlpDestroyInterface((char *)Signature);
        Blink = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)i[1].Linkage.Blink;
        if ( Blink )
          ExFreeCacheAwareRundownProtection(Blink);
        ExFreePoolWithTag(i, 0);
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&i[1], 0xFFFFFFFF) == 1 )
    {
      v5 = i[1].Signature;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 56), 0xFFFFFFFF) == 1 )
        FlpDestroyInterface((char *)v5);
      v6 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)i[1].Linkage.Blink;
      if ( v6 )
        ExFreeCacheAwareRundownProtection(v6);
      ExFreePoolWithTag(i, 0);
    }
  }
  return 0LL;
}
