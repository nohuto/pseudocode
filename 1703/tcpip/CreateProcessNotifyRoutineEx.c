/*
 * XREFs of CreateProcessNotifyRoutineEx @ 0x1C000FCC0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleLookupProcessInformation @ 0x1C000FB90 (WfpAleLookupProcessInformation.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C000FDD0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0077DC4 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0077E50 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014A930 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 */

__int64 __fastcall CreateProcessNotifyRoutineEx(PEPROCESS Process, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  int Blink; // edx
  _LIST_ENTRY *Flink; // rcx
  bool v8; // bl
  __int64 v9; // rcx
  _DWORD **v10; // rax
  int v11; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR Signature; // [rsp+28h] [rbp-10h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 )
    return WfpCreateProcessNotifyRoutine(Process);
  result = WfpAleLookupProcessInformation((_LIST_ENTRY *)Process, &v14);
  if ( !result )
  {
    v5 = v14;
    Blink = (int)v14[2].Linkage.Blink;
    Flink = v14[2].Linkage.Flink;
    if ( Blink )
    {
      v11 = WORD1(v14->Linkage.Blink);
      Signature = v14->Signature;
      switch ( Blink )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(Flink);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount(&v11, 0LL, &v14[2].Signature);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount(Process);
          break;
      }
    }
    v8 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( !v8 && gWfpPerProContext )
    {
      v9 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v5 = v14;
      *(_QWORD *)(v9 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v9 = 4;
    }
    RtlRemoveEntryHashTable(&gAleMasterHashTable, v5 + 4, 0LL);
    if ( gWfpPerProContext )
    {
      v10 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v10 == 4 )
        **v10 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    return WfpAleDecrementWaitRef(&v5[3]);
  }
  return result;
}
