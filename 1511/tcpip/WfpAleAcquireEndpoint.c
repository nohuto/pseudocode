/*
 * XREFs of WfpAleAcquireEndpoint @ 0x1C0003EBC
 * Callers:
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0003D90 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0083C80 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C013F3D0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C0146ED8 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0003FC8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C002D290 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 */

__int64 __fastcall WfpAleAcquireEndpoint(_LIST_ENTRY *a1, __int64 *a2)
{
  __int64 v3; // rdi
  _DWORD *v4; // rcx
  __int64 v6; // rsi
  _DWORD *v7; // rbx
  __int64 v8; // rbp
  KIRQL v9; // al
  unsigned int LockArray_high; // r12d
  KIRQL v11; // r13
  ULONG_PTR v12; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0LL;
  v4 = endpointHandleTable;
  v6 = 0LL;
  *a2 = 0LL;
  v7 = v4 + 16;
  v8 = 384LL * ((unsigned int)a1 & (*v4 - 1));
  v9 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = v9;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)&v7[(unsigned __int64)v8 / 4]);
  v12 = (ULONG_PTR)a1;
  if ( !a1 )
    v12 = -1LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v8 + 384), v12, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v8 + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == a1 )
    {
      v6 = (unsigned __int64)&i[-20].Linkage.Blink & -(__int64)((unsigned __int8)WfpAleIncrementWaitRefEx(
                                                                                   &i[-16].Signature,
                                                                                   1LL) != 0);
      break;
    }
  }
  LOBYTE(v14) = v11;
  RtlReleaseScalableReadLock((char *)endpointHandleTable + v8 + 64, LockArray_high, v14);
  if ( !v6 )
    return WfpReportSysErrorAsNtStatus(v15, "WfpAleAcquireEndpoint", 3221226021LL);
  *a2 = v6;
  return v3;
}
