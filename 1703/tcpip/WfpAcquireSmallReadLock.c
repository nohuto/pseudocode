/*
 * XREFs of WfpAcquireSmallReadLock @ 0x1C00A8578
 * Callers:
 *     WfpIpv4InterfaceChangeCallback @ 0x1C007E5E0 (WfpIpv4InterfaceChangeCallback.c)
 *     WfpQueryForSingleProfile @ 0x1C01A136C (WfpQueryForSingleProfile.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01A14FC (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 */

void __fastcall WfpAcquireSmallReadLock(__int64 a1, __int64 a2)
{
  bool v2; // bl
  __int64 v3; // rcx

  v2 = KeGetCurrentIrql() == 2;
  *(_BYTE *)(a2 + 24) = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&gWfpNexthopIfMapLock);
  if ( !v2 )
  {
    if ( gWfpPerProContext )
    {
      v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v3 = 4;
    }
  }
}
