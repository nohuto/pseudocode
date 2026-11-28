/*
 * XREFs of CreateProcessNotifyRoutineEx @ 0x1C0068030
 * Callers:
 *     <none>
 * Callees:
 *     WfpLookupSidTableAndUpdateCount @ 0x1C001CC44 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C001CCC8 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0068134 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleLookupProcessInformation @ 0x1C0068834 (WfpAleLookupProcessInformation.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014B7E0 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 */

__int64 __fastcall CreateProcessNotifyRoutineEx(PEPROCESS Process, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  int v6; // edx
  _QWORD *v7; // r8
  void *v8; // rcx
  bool v9; // bl
  __int64 v10; // rcx
  _DWORD **v11; // rax
  int v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 )
    return WfpCreateProcessNotifyRoutine(Process);
  result = WfpAleLookupProcessInformation(Process, &v15);
  if ( !result )
  {
    v5 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v15;
    v6 = *(_DWORD *)(v15 + 56);
    v7 = (_QWORD *)(v15 + 64);
    v8 = *(void **)(v15 + 48);
    if ( v6 )
    {
      v12 = *(unsigned __int16 *)(v15 + 10);
      v13 = *(_QWORD *)(v15 + 16);
      switch ( v6 )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(v8, 0, v7, 0LL);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount((__int64)&v12, 0, v7);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount(Process);
          break;
      }
    }
    v9 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( !v9 && gWfpPerProContext )
    {
      v10 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v5 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v15;
      *(_QWORD *)(v10 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v10 = 4;
    }
    RtlRemoveEntryHashTable(&gAleMasterHashTable, v5 + 4, 0LL);
    if ( gWfpPerProContext )
    {
      v11 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v11 == 4 )
        **v11 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    return WfpAleDecrementWaitRef((__int64)&v5[3]);
  }
  return result;
}
