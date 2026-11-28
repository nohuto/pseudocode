/*
 * XREFs of FlTerminateOffloadComplete @ 0x1C019FB70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     FlGetBufferedSendAndReceiveNblCount @ 0x1C019F48C (FlGetBufferedSendAndReceiveNblCount.c)
 */

__int64 __fastcall FlTerminateOffloadComplete(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  ULONG Count; // [rsp+30h] [rbp+8h] BYREF
  ULONG v7; // [rsp+38h] [rbp+10h] BYREF

  Count = 0;
  v7 = 0;
  v4 = a2;
  if ( a2 )
  {
    do
    {
      if ( *(_QWORD *)(v4 + 56) )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u);
      }
      FlGetBufferedSendAndReceiveNblCount(v4, &Count, &v7);
      v4 = *(_QWORD *)(v4 + 8);
    }
    while ( v4 );
    if ( Count )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), Count);
    if ( v7 )
      ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v7);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL) + 8LL) + 104LL))(a2);
}
