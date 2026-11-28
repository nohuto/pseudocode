/*
 * XREFs of FlRdmaNsiSetAllGlobalParameters @ 0x1C01A83E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C000B308 (FlpNdisRequestUnderReference.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     FlRdmaIsGlobalNDKDisabled @ 0x1C0221998 (FlRdmaIsGlobalNDKDisabled.c)
 */

NTSTATUS __fastcall FlRdmaNsiSetAllGlobalParameters(__int64 a1)
{
  char *v2; // rax
  NTSTATUS result; // eax
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  char v7; // [rsp+70h] [rbp+8h] BYREF
  KIRQL NewIrql; // [rsp+78h] [rbp+10h] BYREF
  BOOL ValueData; // [rsp+80h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a1 + 48) != 2 )
    return -1073741811;
  v2 = *(char **)(a1 + 32);
  if ( !v2 || !*(_DWORD *)(a1 + 40) )
    return -1073741811;
  v7 = *v2;
  if ( v7 == ((unsigned __int8)FlRdmaIsGlobalNDKDisabled() == 0) )
    return 0;
  ValueData = v7 == 0;
  result = RtlWriteRegistryValue(1u, L"NDIS\\Parameters", L"NetworkDirectDisable", 4u, &ValueData, 4u);
  if ( result >= 0 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL;
    RtlAcquireReadLock((volatile signed __int32 *)v4, &NewIrql);
    v5 = *(_QWORD *)(v4 + 32);
    while ( v5 != v4 + 24 )
    {
      v6 = v5 - 16;
      if ( ((*(_DWORD *)(v5 - 16 + 148) & 0x80) != 0) == v7
        || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 64), 1u) )
      {
        v5 = *(_QWORD *)(v5 + 8);
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
        KeLowerIrql(NewIrql);
        FlpNdisRequestUnderReference(v5 - 16, 0, 1u, -66846207, (__int64)&v7, 1, 0LL);
        RtlAcquireReadLock((volatile signed __int32 *)v4, &NewIrql);
        v5 = *(_QWORD *)(v5 + 8);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 64), 1u);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeLowerIrql(NewIrql);
    return 0;
  }
  return result;
}
