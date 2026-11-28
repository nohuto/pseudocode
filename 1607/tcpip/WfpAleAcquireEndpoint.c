/*
 * XREFs of WfpAleAcquireEndpoint @ 0x1C0147F50
 * Callers:
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0148060 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0148500 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C0150E88 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableFind @ 0x1C0083678 (WfpHashtableFind.c)
 */

__int64 __fastcall WfpAleAcquireEndpoint(ULONG_PTR a1, __int64 *a2)
{
  _DWORD *v2; // r8
  __int64 v4; // rdi
  __int64 v6; // rsi
  __int64 v7; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v9; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF
  KIRQL v12; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+10h] BYREF
  ULONG_PTR *p_Signature; // [rsp+80h] [rbp+18h]

  v2 = endpointHandleTable;
  v4 = 0LL;
  *a2 = 0LL;
  v6 = 0LL;
  v7 = 384LL * ((unsigned int)a1 & (*v2 - 1));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)&v2[(unsigned __int64)v7 / 4 + 16], &v13, &v12);
  for ( i = WfpHashtableFind((_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v7 + 384), a1, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v7 + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == (_LIST_ENTRY *)a1 )
    {
      p_Signature = &i[-16].Signature;
      v6 = (unsigned __int64)&i[-20].Linkage.Blink & -(__int64)(WfpAleIncrementWaitRefEx((__int64)p_Signature, 1) != 0);
      break;
    }
  }
  RtlReleaseScalableReadLock((__int64)endpointHandleTable + v7 + 64, v13, v12);
  if ( !v6 )
    return WfpReportSysErrorAsNtStatus(v9, (int)"WfpAleAcquireEndpoint", -1073741275);
  *a2 = v6;
  return v4;
}
