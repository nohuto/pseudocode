/*
 * XREFs of CreateProcessNotifyRoutineEx @ 0x1C0037E30
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpAleLookupProcessInformation @ 0x1C0037D0C (WfpAleLookupProcessInformation.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0037F40 (WfpCreateProcessNotifyRoutine.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C009C554 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C009CCC8 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0155330 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 */

__int64 __fastcall CreateProcessNotifyRoutineEx(PEPROCESS Process, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  int Blink; // edx
  _LIST_ENTRY *Flink; // rcx
  unsigned __int8 CurrentIrql; // bl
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
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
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
    return WfpAleDecrementWaitRef((__int64)&v5[3]);
  }
  return result;
}
